// fn_63af6_target_0fm_s_s.c — improved aimbot
// pseudo-C (Ghidra register model). not compilable; algorithm is the drop-in logic.

#define AIM_MAX_DIST       400000.0
#define AIM_SANITY_CAP     700000.0
#define AIM_HEAD_OFFSET    72.0
#define AIM_TORSO_OFFSET   40.0
#define AIM_PITCH_MIN      -89.0
#define AIM_PITCH_MAX      89.0
#define AIM_SMOOTH_DEFAULT 8.0
#define AIM_HEAD_BONUS     60.0

static float angle_delta(float a, float b) {
    return fmodf(a - b + 180.0f, 360.0f) - 180.0f;
}

static void calc_angle(float *src, float *dst, float *out_pitch, float *out_yaw) {
    float dx = dst[0] - src[0];
    float dy = dst[1] - src[1];
    float dz = dst[2] - src[2];
    float hyp = sqrtf(dx * dx + dy * dy);
    *out_pitch = atan2f(-dz, hyp) * 57.2957795f;
    *out_yaw   = atan2f(dy, dx)  * 57.2957795f;
}

undefined8 aimbot_target_select(long param_1, float *screen_cx, float *screen_cy,
                                 float fov_deg, int visible_only, int head_bone) {
    long gs = *(long *)(param_1 + 0x18);
    if (!gs) return 0;

    long arr   = *(long *)(gs + 0x238);
    int  count = *(int  *)(gs + 0x240);
    if (!arr || count <= 0) return 0;

    long localPC   = *(long *)(param_1 + 0x10);
    long localPawn = localPC ? *(long *)(localPC + 0x2b0) : 0;
    long camMgr    = localPC ? *(long *)(localPC + 0x1a0) : 0;
    long camPOV    = camMgr  ? *(long *)(camMgr  + 0x30)  : 0;

    float cam[3] = {
        camPOV ? *(float *)(camPOV + 0x10) : 0.0f,
        camPOV ? *(float *)(camPOV + 0x14) : 0.0f,
        camPOV ? *(float *)(camPOV + 0x18) : 0.0f
    };

    float cur_p = *(float *)(localPC + 0x2c8);
    float cur_y = *(float *)(localPC + 0x2cc);

    float best_score = 1e30f;
    long  best_pawn  = 0;
    float best_pitch = 0.0f, best_yaw = 0.0f;

    for (int i = 0; i < count; i++) {
        long ps = *(long *)(arr + i * 8);
        if (!ps) continue;

        long pawn = *(long *)(ps + 0x1c8);
        if (!pawn || pawn == localPawn) continue;

        if (*(float *)(ps + 672) <= 0.0f) continue;   // dead

        long root = *(long *)(pawn + 0x130);
        if (!root) continue;
        long ctw = root + 0x100;

        float px = *(float *)(ctw + 288);
        float py = *(float *)(ctw + 292);
        float pz = *(float *)(ctw + 296);

        float ddx = px - cam[0], ddy = py - cam[1], ddz = pz - cam[2];
        float dist = sqrtf(ddx*ddx + ddy*ddy + ddz*ddz);
        if (dist < 1.0f || dist > AIM_MAX_DIST || dist > AIM_SANITY_CAP) continue;

        if (visible_only) {
            unsigned char vf = *(unsigned char *)(pawn + 0x6f0);
            if (!(vf & 1)) continue;
        }

        float tz = pz + (head_bone ? AIM_HEAD_OFFSET : AIM_TORSO_OFFSET);
        float target[3] = { px, py, tz };

        float wp, wy;
        calc_angle(cam, target, &wp, &wy);

        float dp = angle_delta(wp, cur_p);
        float dy = angle_delta(wy, cur_y);
        float ang = sqrtf(dp*dp + dy*dy);
        if (ang > fov_deg) continue;

        float sx, sy;
        if (!world_to_screen(ctw + 288, param_1, &sx, &sy)) continue;
        float sdx = sx - *screen_cx;
        float sdy = sy - *screen_cy;
        float score = sdx*sdx + sdy*sdy - (head_bone ? AIM_HEAD_BONUS : 0.0f);

        if (score < best_score) {
            best_score = score;
            best_pawn  = pawn;
            best_pitch = wp;
            best_yaw   = wy;
        }
    }

    if (!best_pawn) return 0;

    float dt    = *(float *)(param_1 + 0x08);
    float alpha = 1.0f - expf(-AIM_SMOOTH_DEFAULT * dt);

    cur_p += angle_delta(best_pitch, cur_p) * alpha;
    cur_y += angle_delta(best_yaw,   cur_y) * alpha;

    if (cur_p < AIM_PITCH_MIN) cur_p = AIM_PITCH_MIN;
    if (cur_p > AIM_PITCH_MAX) cur_p = AIM_PITCH_MAX;

    *(float *)(localPC + 0x2c8) = cur_p;
    *(float *)(localPC + 0x2cc) = cur_y;

    return best_pawn;
}
