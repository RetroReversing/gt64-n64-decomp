/* its saved C fitted to the target by autopilot */
f32 func_8002E4B4(f32 arg0, f32 arg1, f32 arg2) {
    f32 ret;
    f32 unset_f19;
    f32 var_f2;
    f32 var_f2_2;

    if (arg1 < 0.0f) {

    }
    if (arg2 < 0.0f) {

    }
    if (arg1 < 0.0f) {
        var_f2 = -arg1;
    } else {
        var_f2 = arg1;
    }
    if (unset_f19 < (f64) var_f2) {
        return 2.5f;
    }
    if (arg2 < 0.0f) {
        var_f2_2 = -arg2;
    } else {
        var_f2_2 = arg2;
    }
    if (unset_f19 < (f64) var_f2_2) {
        ret = 0.0f;
    } else {
        ret = 0.5f;
    }
    return ret;
}
