f64 func_800348FC(f64 arg0, f64 arg1) {
    f64 ret;
    f64 temp_fv0;

    if (arg1 < arg0) {
        ret = arg1;
    } else {
        temp_fv0 = -arg1;
        ret = arg0;
        if (arg0 < temp_fv0) {
            ret = temp_fv0;
        }
    }
    return ret;
}
