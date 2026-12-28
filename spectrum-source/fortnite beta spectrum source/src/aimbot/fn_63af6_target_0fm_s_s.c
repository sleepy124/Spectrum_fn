// fn_63af6_target_0fm_s_s.c — edited aimbot target + aim math
// NOTE: Ghidra pseudo-C style preserved. Not directly compilable; algorithm
// reflects the improved logic for binary-patch / source-port use.

// tunables (replace with menu values where they exist)
#define AIM_MAX_DIST      400000.0   // was 250000.0
#define AIM_SANITY_CAP    700000.0   // keep existing
#define AIM_HEAD_OFFSET   72.0       // world units above feet for head
#define AIM_TORSO_OFFSET  40.0
#define AIM_PITCH_MIN     -89.0
#define AIM_PITCH_MAX     89.0
#define AIM_SMOOTH_DEFAULT 8.0

// ---------------------------------------------------------------------------
// helper: angular delta wrapped to [-180, 180]
static float angle_delta(float a, float b) {
    float d = fmodf(a - b + 180.0f, 360.0f) - 180.0f;
    return d;
}

// ---------------------------------------------------------------------------
// helper: compute aim rotator from camera src to world target dst
static void calc_angle(undefined8 src_ptr, undefined8 dst_ptr, float *out_pitch, float *out_yaw) {
    float sx = *(float *)(src_ptr + 0x0);
    float sy = *(float *)(src_ptr + 0x4);
    float sz = *(float *)(src_ptr + 0x8);
    float dx = *(float *)(dst_ptr + 0x0) - sx;
    float dy = *(float *)(dst_ptr + 0x4) - sy;
    float dz = *(float *)(dst_ptr + 0x8) - sz;
    float hyp = sqrtf(dx * dx + dy * dy);
    *out_pitch = atan2f(-dz, hyp) * 57.2957795f;
    *out_yaw   = atan2f(dy, dx)  * 57.2957795f;
}

// ---------------------------------------------------------------------------
// target scan + selection (replaces the original loop at 0x63af6)
undefined8 aimbot_target_select(long param_1, float *screen_cx, float *screen_cy,
                                 float fov_deg, int visible_only, int head_bone) {
    long gs      = *(long *)(param_1 + 0x18);      // GameState
    if (gs == 0) return 0;

    long arr     = *(long *)(gs + 0x238);          // TArray<APlayerState*>
    int  count   = *(int  *)(gs + 0x240);
    if (arr == 0 || count <= 0) return 0;

    long localPC = *(long *)(param_1 + 0x10);
    long localPawn = localPC ? *(long *)(localPC + 0x2b0) : 0;
    long camMgr  = localPC ? *(long *)(localPC + 0x1a0) : 0;
    long camPOV  = camMgr  ? *(long *)(camMgr  + 0x30)  : 0;

    float camx = camPOV ? *(float *)(camPOV + 0x10) : 0.0f;
    float camy = camPOV ? *(float *)(camPOV + 0x14) : 0.0f;
    float camz = camPOV ? *(float *)(camPOV + 0x18) : 0.0f;

    float best_score = 1e30f;
    long  best_pawn  = 0;
    float best_pitch = 0.0f, best_yaw = 0.0f;

    for (int i = 0; i < count; i++) {
        long ps = *(long *)(arr + i * 8);
        if (ps == 0) continue;

        long pawn = *(long *)(ps + 0x1c8);
        if (pawn == 0 || pawn == localPawn) continue;

        float hp = *(float *)(ps + 672);
        if (hp <= 0.0f) continue;

        // root component -> world position
        long root = *(long *)(pawn + 0x130);
        if (root == 0) continue;
        long ctw  = root + 0x100;
        float px = *(float *)(ctw + 288);
        float py = *(float *)(ctw + 292);
        float pz = *(float *)(ctw + 296);

        // distance gate
        float ddx = px - camx, ddy = py - camy, ddz = pz - camz;
        float dist = sqrtf(ddx * ddx + ddy * ddy + ddz * ddz);
        if (dist < 1.0f || dist > AIM_MAX_DIST) continue;
        if (dist > AIM_SANITY_CAP) continue;

        // visibility flag (original bits at 0x63ce1/0x63cf6)
        if (visible_only) {
            unsigned char vf = *(unsigned char *)(pawn + 0x6f0);
            if ((vf & 1) == 0) continue;
        }

        // head preference: raise target z when head bone selected
        float tz = pz + (head_bone ? AIM_HEAD_OFFSET : AIM_TORSO_OFFSET);

        // world -> screen for scoring
        float sx, sy;
        if (!world_to_screen(ctw + 288, param_1, &sx, &sy)) continue;

        // screen-space distance to crosshair, squared
        float sdx = sx - *screen_cx;
        float sdy = sy - *screen_cy;
        float screen_d2 = sdx * sdx + sdy * sdy;

        // angular check against fov
        float wp, wy;
        float tmp[3] = { px, py, tz };
        calc_angle((undefined8)&camx, (undefined8)tmp, &wp, &wy);
        float cur_p = *(float *)(localPC + 0x2c8);
        float cur_y = *(float *)(localPC + 0x2cc);
        float dp = angle_delta(wp, cur_p);
        float dy = angle_delta(wy, cur_y);
        float ang = sqrtf(dp * dp + dy * dy);
        if (ang > fov_deg) continue;

        // scoring: screen distance primary, small head bonus
        float score = screen_d2 - (head_bone ? 50.0f : 0.0f);
        if (score < best_score) {
            best_score = score;
            best_pawn  = pawn;
            best_pitch = wp;
            best_yaw   = wy;
        }
    }

    if (best_pawn == 0) return 0;

    // smoothing: exponential, frame-rate independent
    float cur_p = *(float *)(localPC + 0x2c8);
    float cur_y = *(float *)(localPC + 0x2cc);
    float dt    = *(float *)(param_1 + 0x08);           // delta time
    float alpha = 1.0f - expf(-AIM_SMOOTH_DEFAULT * dt);

    cur_p += angle_delta(best_pitch, cur_p) * alpha;
    cur_y += angle_delta(best_yaw,   cur_y) * alpha;

    if (cur_p < AIM_PITCH_MIN) cur_p = AIM_PITCH_MIN;
    if (cur_p > AIM_PITCH_MAX) cur_p = AIM_PITCH_MAX;

    *(float *)(localPC + 0x2c8) = cur_p;
    *(float *)(localPC + 0x2cc) = cur_y;

    return best_pawn;
}
