f32 func_8002E4B4(f32 arg0, f32 arg1, f32 arg2) {
    f32 a = (arg1 < 0.0f) ? -arg1 : arg1;
    f32 b = (arg2 < 0.0f) ? -arg2 : arg2;
    f32 r;

    if (a < b) {
    }
    if (((arg1 < 0.0f) ? -arg1 : arg1) > 8.0) {
        r = 1.0f;
    } else if (((arg2 < 0.0f) ? -arg2 : arg2) > 8.0) {
        r = 0.0f;
    } else {
        r = 0.5f;
    }
    return r;
}
