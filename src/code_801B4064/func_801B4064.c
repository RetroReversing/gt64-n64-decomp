#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *D_800DB5D0;
extern u8 D_800F1330[];
extern u8 D_800E88B0[];
void osSendMesg(void *, void *, s32);
void func_801B40C4(void);

void func_801B4064(void) {
    u8 *temp_a1;

    temp_a1 = D_800DB5D0 + 0x120;
    *(s16 *)(temp_a1 + 2) = 0;
    *(u8 **)(temp_a1 + 0x20) = D_800E88B0;
    *(s16 *)temp_a1 = 0x12;
    osSendMesg(D_800F1330, temp_a1, 1);
    *(void **)D_800DB5D0 = func_801B40C4;
}

