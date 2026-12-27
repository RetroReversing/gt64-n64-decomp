#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *D_800DB5D0;

void func_801BD6F0(void) {
    u16 *p = (u16 *)(D_800DB5D0 + 0x120);

    if (p[6] == 0) {
        p[5] |= 0x8000;
        *(s32 *)D_800DB5D0 = *(s32 *)(D_800DB5D0 + 0x18);
    }
}

