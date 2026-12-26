/* its saved C fitted to the target by autopilot */
f32 func_8004FF00(f32);
extern f64 D_800AB390;
extern f64 D_800AB398;
extern f64 D_800AB3A0;
extern f64 D_800AB3A8;
extern f64 D_800AB3B0;
extern f64 D_800AB3B8;

f64 func_8002DDF0(f64 arg0) {
    f64 var_fa0;
    f64 var_fv0;
    f64 var_fv1;
    f64 sp18;
    f32 r;

    var_fa0 = arg0 * 1.5;

    if (var_fa0 < 0.0) {
        var_fv0 = -var_fa0;
    }
 else {
        var_fv0 = var_fa0;
    }
    if (D_800AB390 < var_fv0) {
        if (var_fa0 < 0.0) {
            var_fv0 = -var_fa0;
        }
 else {
            var_fv0 = var_fa0;
        }
        var_fv1 = (var_fv0 - D_800AB398) * D_800AB3A0;

    }
    if (var_fa0 < 0.0) {
        var_fv0 = -var_fa0;
    }
 else {
        var_fv0 = var_fa0;
    }
    sp18 = var_fv1;
    r = func_8004FF00((f32) ((f64) ((f32) var_fv0 / 180.0f) * D_800AB3A8));
    return ((f64) (1.0f - r) + sp18) * D_800AB3B0 * D_800AB3B8;
}
