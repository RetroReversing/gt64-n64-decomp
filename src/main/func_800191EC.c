#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *D_800DB5D0;
extern u16 D_8015FD72;
extern s32 D_801601F8;
extern s32 func_800229D4;
s32 func_800015C0(s32 *, s32, s32);

void func_800191EC(s32 arg0, s32 arg1) {
    (&D_801601F8)[arg0] = arg1;
    *(s16 *)((u8 *)D_800DB5D0 + 0x156) = arg0;
    if (D_8015FD72 == 0) {
        func_800015C0(&func_800229D4, 0x1801, 1);
    }
}

