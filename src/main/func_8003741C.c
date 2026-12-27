#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern f32 *D_80093128;
extern f32 D_8009312C[];
extern f32 D_80093140[];
extern u8 D_80093780[];
extern f64 D_800AB960;
extern f64 D_800AB968;
extern f64 D_800AB970;
extern void *D_800DB5D0;

f64 func_8003741C(f64 arg0, s32 arg2, s32 arg3) {
    s32 idx;
    f64 denom;
    f64 var_fa1;
    f64 var_ft4;

    idx = D_80093780[*(s16 *)((s8 *)D_800DB5D0 + 0x74)];
    denom = D_80093140[idx];
    var_fa1 = D_8009312C[arg3];
    var_ft4 = D_80093128[arg2];
    if (arg0 < 0.0) {
        arg0 = -arg0;
    }
    if (var_ft4 < 0.0) {
        var_ft4 = -var_ft4;
    }
    return (arg0 * D_800AB960 * D_800AB968 * D_800AB970 * var_ft4 * var_fa1) / denom;
}

