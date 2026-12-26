/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
u32 func_80031B54(f32);                             /* extern */
extern f64 D_800ABC68;
extern f64 D_800ABC70;
extern f64 D_800ABC78;
extern f64 D_800ABC80;
extern f64 D_800ABC88;

f32 func_8003C048(s32 arg0, f32 arg1) {
int *__repair_home0 = &arg0;

    f32 var_ft1;
    f32 var_ft2;
    f32 var_ft3;
    f32 var_ft4;
    f32 var_ft5;
    f32 var_fv1;
    u32 temp_hi;
    u32 temp_hi_2;
    u32 temp_hi_3;
    u32 temp_hi_4;
    u32 temp_hi_5;
    u32 temp_t6;

    temp_t6 = (*__repair_home0) & 0xFFFF;
    switch (temp_t6) {
    case 4:
        temp_hi = func_80031B54(arg1) % 40U;
        var_ft1 = (f32) temp_hi;

        var_fv1 = (f32) (((f64) var_ft1 - 20.0) * D_800ABC68);
        break;
    case 2:
        temp_hi_2 = func_80031B54(arg1) % 20U;
        var_ft3 = (f32) temp_hi_2;

        var_fv1 = (f32) (((f64) var_ft3 - 10.0) * D_800ABC70);
        break;
    case 1:
        temp_hi_3 = func_80031B54(arg1) % 10U;
        var_ft5 = (f32) temp_hi_3;

        var_fv1 = (f32) (((f64) var_ft5 - 5.0) * D_800ABC78);
        break;
    case 5:
        temp_hi_4 = func_80031B54(arg1) % 10U;
        var_ft2 = (f32) temp_hi_4;

        var_fv1 = (f32) (((f64) var_ft2 - 5.0) * D_800ABC80);
        break;
    case 0:
        temp_hi_5 = func_80031B54(arg1) % 50U;
        var_ft4 = (f32) temp_hi_5;

        var_fv1 = (f32) (((f64) var_ft4 - 25.0) * D_800ABC88);
        break;
    default:
        var_fv1 = 0.0f;
        break;
    }
    if ((var_fv1 >= 0.0f) && (arg1 < 0.0f)) {

            goto block_25;
        
    }
 else if ((var_fv1 <= 0.0f) && (arg1 <= 0.0f) && (arg1 < var_fv1)) {
block_25:
        var_fv1 = arg1;
    }
    return var_fv1;
}
