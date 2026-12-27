#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
f32 func_8004FD40(f32);
extern f64 D_800AB770;
extern f64 D_800AB778;
extern f64 D_800AB780;
extern f64 D_800AB788;
extern f64 D_800AB790;

f64 func_800334B0(f64 arg0, f64 arg1) {
    f64 var_fv1;
    f64 temp;

    var_fv1 = arg0 - arg1; temp = D_800AB770;
    if (temp <= var_fv1) {
        var_fv1 = temp;
    }
    return (f64) func_8004FD40((f32) (((var_fv1 * D_800AB778) / D_800AB780) * D_800AB788)) * D_800AB790;
}

