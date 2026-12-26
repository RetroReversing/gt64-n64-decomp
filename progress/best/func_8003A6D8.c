s32 func_8003A6D8(f64 *arg0, f64 *arg1, f64 *arg2, f64 *arg3) {
    f64 ax = arg1[0] - arg0[0];
    f64 az = arg1[2] - arg0[2];
    f64 bx = arg3[0] - arg2[0];
    f64 bz = arg3[2] - arg2[2];
    f64 denom = ax * bz - az * bx;
    f64 ox = arg0[0] - arg2[0];
    f64 oz = arg0[2] - arg2[2];
    f64 t, u;

    if (denom == 0.0) {
        return 0;
    }
    t = (oz * bx - ox * bz) / denom;
    u = (oz * ax - ox * az) / denom;
    return (t >= 0.0 && t <= 1.0 && u >= 0.0 && u <= 1.0);
}
