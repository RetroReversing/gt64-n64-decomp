#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
f64 func_80031ACC(f64);
extern f64 D_800AB5E0;

f64 func_8003054C(void *arg0, void *arg1, f64 arg2) {
    f64 temp_fv1;
    f64 temp_fv0;
    f64 temp_fa0;

    temp_fv1 = *(f64 *)((s8 *)arg1 + 0x20);
    temp_fv0 = func_80031ACC((temp_fv1 * temp_fv1) - (arg2 * arg2));
    *(f64 *)((s8 *)arg1 + 0x28) = temp_fv0;
    temp_fa0 = temp_fv1 * D_800AB5E0;
    if (temp_fv0 <= temp_fa0) {
        *(f64 *)((s8 *)arg1 + 0x28) = temp_fa0;
    }
    return 0.0;
}

