#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 func_80043BFC();
extern char D_8019A2E0[];

void func_800446B0(void) {
    s32 temp_t9;
    s32 var_s0;
    void *temp_v0;

    for (var_s0 = 0; ; ) {
        temp_v0 = D_8019A2E0 + (var_s0 * 0x18);
        if (((u32) *(u32 *)temp_v0 >> 0x1C) != 0) {
            *((s8 *)temp_v0 + 1) = 0;
            *((s8 *)temp_v0 + 2) = 0;
            func_80043BFC(0, var_s0);
        }
        var_s0 = var_s0 + 1;
        temp_t9 = var_s0 & 0xFFFF;
        var_s0 = temp_t9;
        temp_t9 = var_s0;
        if (temp_t9 >= 4) break;
    }
}

