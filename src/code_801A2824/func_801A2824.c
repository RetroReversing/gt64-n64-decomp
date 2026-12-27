#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *D_800DB5D0;
void func_801A284C(void);

void func_801A2824(void) {
    *(s32 *)(D_800DB5D0 + 0x1C) = 0xFF;
    *(void (**)(void))D_800DB5D0 = func_801A284C;
}

