#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
f32 func_8004FD40(f32); /* matched callee */
extern f64 D_800AB370;
extern f64 D_800AB378;
extern f64 D_800AB380;
extern f64 D_800AB388;

f64 func_8002DCF0(f64 arg0, f64 arg1, f64 arg2) {
    f32 temp_fv0;
    f64 var_fa0;
    f64 var_fv1;

    
    if (arg0 < 0.0) {
        var_fv1 = -arg0;
    } else {
        var_fv1 = arg0;
    }
    if (D_800AB370 < var_fv1) {
        arg0 = D_800AB370;
    }
    if (arg0 < 0.0) {
        var_fv1 = -arg0;
    } else {
        var_fv1 = arg0;
    }
    temp_fv0 = func_8004FD40((f32) ((f64) ((f32) var_fv1 / 180.0f) * D_800AB378));
    if (arg1 != 0.0) {
        if (arg1 > 0.0) {
            var_fv1 = -((f64) temp_fv0 * D_800AB380);
        } else {
            var_fv1 = (f64) temp_fv0 * D_800AB388;
        }
        arg1 += var_fv1;
    }
    return arg1;
}

