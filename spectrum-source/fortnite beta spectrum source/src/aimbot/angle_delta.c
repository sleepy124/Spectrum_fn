static float angle_delta(float a, float b) {
    float d = fmodf(a - b + 180.0f, 360.0f) - 180.0f;
    if (d < -180.0f) d += 360.0f;
    if (d >  180.0f) d -= 360.0f;
    return d;
}
