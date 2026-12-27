#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u32 D_80093240[];
extern u8 *D_800DB5D0;

void func_8003837C(u8 *arg0, s16 arg1) {
    f64 temp_fv0;
    f64 var_fv1;

    temp_fv0 = *(f64 *)(arg0 + 0x158);
    if (temp_fv0 < 0.0) {
        var_fv1 = -temp_fv0;
    } else {
        var_fv1 = temp_fv0;
    }
    if (var_fv1 >= 30.0) {
        *(u32 *)(D_800DB5D0 + 0x174) |= D_80093240[arg1];
    }
}

