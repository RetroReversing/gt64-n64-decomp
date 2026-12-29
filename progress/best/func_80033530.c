enum {
    FORWARD_THRESHOLD,
    FORWARD_SCALE,
    FORWARD_DIVISOR,
    UPPER_LIMIT,
    BACKWARD_THRESHOLD,
    BACKWARD_SCALE,
    BACKWARD_DIVISOR
};

extern f32 D_80092BC0[10][8];
extern f64 D_800AB798, D_800AB7A0;
f32 func_8004FD40(f32);
f64 func_80033530(f64 arg0, f64 arg1, f64 offset, s32 index) {
    f64 delta, threshold, divisor, bound;
    f32 *table;
    f32 wave, rawThreshold;
    if (arg1 < arg0) {
        table = D_80092BC0[index];
        rawThreshold = table[FORWARD_THRESHOLD];
        delta = arg0 - arg1;
        threshold = rawThreshold;
        if (delta <= threshold) {
            arg1 += delta;
        } else {
            wave = func_8004FD40((f32)((f64)((f32)((delta - threshold) * (f64)table[FORWARD_SCALE]) / 180.0f) * D_800AB798));
            divisor = (f64)wave * (f64)table[FORWARD_DIVISOR];
            if (divisor < 1.0) divisor = 1.0;
            if (divisor == 0.0) divisor = 0.0;
            else divisor = delta / divisor;
            arg1 += divisor;
        }
        bound = table[UPPER_LIMIT];
        if (bound < arg1 - offset) arg1 = bound;
    } else if (arg0 < arg1) {
        table = D_80092BC0[index];
        rawThreshold = table[BACKWARD_THRESHOLD];
        delta = arg1 - arg0;
        threshold = rawThreshold;
        if (delta <= threshold) {
            arg1 -= delta;
        } else {
            wave = func_8004FD40((f32)((f64)((f32)((delta - threshold) * (f64)table[BACKWARD_SCALE]) / 180.0f) * D_800AB7A0));
            divisor = (f64)wave * (f64)table[BACKWARD_DIVISOR];
            if (divisor < 1.0) divisor = 1.0;
            if (divisor == 0.0) divisor = 0.0;
            else divisor = delta / divisor;
            arg1 -= divisor;
        }
        if (arg1 < 0.0) arg1 = 0.0;
    }
    return arg1;
}
