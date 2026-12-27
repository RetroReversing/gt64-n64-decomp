#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
f64 func_800313B0(f64, f64, f64, f64);
extern s32 D_800930CC[];
extern f64 D_800AB8D0;
extern f64 D_800AB8D8;

f64 func_80036BC0(s32 arg0, f64 arg2, s32 arg3) {
    f64 var_fv1;
    s32 temp_ft3;
    s32 *temp_v0;

    temp_ft3 = (s32) (arg2 / D_800AB8D0);
    if (temp_ft3 < 0x14) {
        temp_v0 = (s32 *) D_800930CC[arg0] + temp_ft3;
        var_fv1 = func_800313B0((f64) temp_v0[0], (f64) temp_v0[1], arg2, D_800AB8D8);
    } else {
        var_fv1 = (f64) ((s32 *) D_800930CC[arg0])[0x4C / 4];
    }
    return var_fv1;
}

