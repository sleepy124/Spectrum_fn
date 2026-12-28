static int world_to_screen(long pos_ptr, long param_1, float *out_x, float *out_y) {
    long camMgr = *(long *)(param_1 + 0x1a0);
    long camPOV = camMgr ? *(long *)(camMgr + 0x30) : 0;
    if (!camPOV) return 0;
    float *m = (float *)(camPOV + 0x200);   // view-projection matrix

    float wx = *(float *)(pos_ptr + 0);
    float wy = *(float *)(pos_ptr + 4);
    float wz = *(float *)(pos_ptr + 8);

    float w = m[3]*wx + m[7]*wy + m[11]*wz + m[15];
    if (w <= 0.001f) return 0;

    float x = m[0]*wx + m[4]*wy + m[8]*wz  + m[12];
    float y = m[1]*wx + m[5]*wy + m[9]*wz  + m[13];

    *out_x = (x / w) * (1920.0f * 0.5f);
    *out_y = (y / w) * (1080.0f * 0.5f);
    return 1;
}
