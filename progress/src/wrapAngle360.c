extern f64 D_800AB558;
extern f64 D_800AB560;

f64 wrapAngle360(f64 arg0) {
    f64 temp_fa1;
    f64 temp_fv0;
    f64 var_fv1;

    temp_fv0 = (f64) ((s32) (arg0 * D_800AB558) * 0x168);
    var_fv1 = arg0 - temp_fv0;
    if (!(temp_fv0 <= arg0)) {
        var_fv1 = D_800AB560 + var_fv1;
    }
    return var_fv1;
}
