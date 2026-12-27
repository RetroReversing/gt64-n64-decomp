#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void func_8002FAB4(f64 *, f64 *, s32, s32, f64);
extern void *D_800DB5D0;

void func_8002E0A0(f64 arg0, f64 arg1, f64 arg4, s32 arg6, s32 arg7) {
    f64 sp28;
    f64 sp20;

    func_8002FAB4(&sp28, &sp20, arg6, arg7, arg4);
    *(f64 *) ((s8 *) D_800DB5D0 + 0x40) = arg0 + sp28;
    *(f64 *) ((s8 *) D_800DB5D0 + 0x50) = arg1 + sp20;
    *(f64 *) ((s8 *) D_800DB5D0 + 0x48) = *(f64 *) ((s8 *) D_800DB5D0 + 0x128);
}

