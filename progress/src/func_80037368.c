f64 func_800371F8(f64, f64, f64, f64);
extern f64 D_800AB948;

f64 func_80037368(f64 arg0) {
    f64 var_fv1;

    if (arg0 != 0.0) {
        var_fv1 = func_800371F8(arg0, 0, 1.0, D_800AB948) / 4;
    } else {
        var_fv1 = 0.0f;
    }
    return var_fv1;
}
