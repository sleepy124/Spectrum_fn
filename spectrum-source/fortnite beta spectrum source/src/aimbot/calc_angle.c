static void calc_angle(float *src, float *dst, float *out_pitch, float *out_yaw) {
    float dx = dst[0] - src[0];
    float dy = dst[1] - src[1];
    float dz = dst[2] - src[2];
    float hyp = sqrtf(dx*dx + dy*dy);
    *out_pitch = atan2f(-dz, hyp) * 57.2957795f;
    *out_yaw   = atan2f(dy, dx)  * 57.2957795f;
}
