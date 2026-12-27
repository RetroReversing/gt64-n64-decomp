#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
f32 func_8004FF00(f32);
extern f64 D_800AB918;

f64 func_80036FF8(f64 arg0, f64 arg1, f32 arg4) {
    f64 temp;

    temp = arg0 * arg1;
    temp *= (f64) func_8004FF00((f32) ((f64) (arg4 / 180.0f) * D_800AB918));
    return temp;
}

