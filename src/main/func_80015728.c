#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 func_800015C0(s32 *, s32, s32);
s32 func_80014444();
s32 func_80014524(s32);
s32 func_80015698(s32);
extern void *D_800DB5D0;
extern s32 func_80022DCC;

void func_80015728(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = func_80014444();
    if (temp_v0 >= 0) {
        temp_v0 += *(s16 *)((u8 *)D_800DB5D0 + 0x150) * 3;
        func_80015698(temp_v0);
        return;
    }
    temp_v0_2 = func_80014524(1);
    if (temp_v0_2 >= 0) {
        temp_v0_2 *= 3;
        temp_v0_2 += 2;
        func_80015698(temp_v0_2);
        func_800015C0(&func_80022DCC, 0x1802, 1);
    }
}

