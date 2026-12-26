/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
f32 func_8004FD40(f32);                             /* extern */
extern f64 D_800AB370;
extern f64 D_800AB378;
extern f64 D_800AB380;
extern f64 D_800AB388;

f64 func_8002DCF0(f64 arg0, f64 arg1, f64 arg2) {
    f32 temp_fv0;
    f64 var_fa0;
    f64 var_fa1;
    f64 var_fv1;
    f64 var_fv1_2;
    f64 var_fv1_3;

    var_fa0 = arg0;
    if (var_fa0 < 0.0) {
        var_fv1 = -var_fa0;
    }
 else {
        var_fv1 = var_fa0;
    }
    if ((D_800AB370 < var_fv1) || var_fa0 < var_fv1) {
        var_fa0 = D_800AB370;
    }
    if (var_fa0 < 0.0) {
        var_fv1_2 = -var_fa0;
    }
 else {
        var_fv1_2 = var_fa0;
    }
    arg2 = arg1;
    temp_fv0 = func_8004FD40((f32) ((f64) ((f32) var_fv1_2 / 180.0f) * D_800AB378));
    var_fa1 = arg2;
    if (var_fa1 != 0.0) {
        if (var_fa1 > 0.0) {
            var_fv1_3 = -((f64) temp_fv0 * D_800AB380);
        }
 else {
            var_fv1_3 = (f64) temp_fv0 * D_800AB388;
        }
        var_fa1 += var_fv1_3;
    }
    return var_fa1;
}
