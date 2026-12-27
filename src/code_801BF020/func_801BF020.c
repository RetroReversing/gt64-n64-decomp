#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *D_800DB5D0;
s32 func_80002518(void);
void func_801BEFAC(void);

void func_801BF020(void) {
    u8 *p;

    p = D_800DB5D0 + 0x120;
    if (func_80002518() != 0) {
        *(s16 *)p = 5;
    }
    if (*(u16 *)(p + 2) != 0) {
        *(void **)D_800DB5D0 = func_801BEFAC;
    }
}

