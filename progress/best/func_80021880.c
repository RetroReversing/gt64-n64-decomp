extern f64 D_800AADC0;

void func_80021880(u32 arg0, s32 arg1) {
    f64 temp_ft2;
    f64 var_ft5;
    f64 var_fv0;
    u32 temp_ft3;

    var_fv0 = (f64) arg0;
    arg0 = (u32) (var_fv0 / D_800AADC0);
    var_ft5 = (f64) arg0;
    temp_ft2 = var_fv0 - (var_ft5 * D_800AADC0);
    sprintf(arg1, "%2d'%02d\"%03d", arg0, (u32) temp_ft2 / 1000U, (u32) temp_ft2 % 1000);
}
