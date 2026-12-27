#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
f64 func_8002FB58(f64);
f64 func_8002FBE0(f64, f64);
f32 func_8004FD40(f32);
extern f64 D_800AB868;

f32 func_80034B70(f32 arg0, f32 arg1) {
    f32 four;
    f32 sp18;
    f32 temp_fv1;
    f32 var_fv0;
    f32 var_fv0_2;

    four = 4.0f;
    sp18 = four;
    temp_fv1 = (f32) func_8002FBE0((f64) arg0, (f64) arg1);
    if (temp_fv1 < 0.0f) {
        var_fv0 = -temp_fv1;
    } else {
        var_fv0 = temp_fv1;
    }
    if (var_fv0 > 16.0f) {
        if (temp_fv1 < 0.0f) {
            var_fv0_2 = -temp_fv1;
        } else {
            var_fv0_2 = temp_fv1;
        }
        sp18 = (f32) ((f64) four * ((f64) var_fv0_2 * 0.0625));
    }
    arg0 += func_8004FD40((f32) ((f64) (temp_fv1 / 180.0f) * D_800AB868)) * sp18;
    return (f32) func_8002FB58((f64) arg0);
}

