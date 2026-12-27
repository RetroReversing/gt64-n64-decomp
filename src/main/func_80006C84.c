#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *D_800DB5D0;
extern u16 D_800E8884;
extern s32 D_800F1330;
extern s32 func_80006CE0;
s32 osSendMesg(s32 *, void *, s32);

void func_80006C84(void) {
    u8 *temp_a1;

    temp_a1 = D_800DB5D0 + 0x120;
    *(u16 *)(temp_a1 + 2) = D_800E8884;
    *(s16 *)temp_a1 = 0xB;
    osSendMesg(&D_800F1330, temp_a1, 1);
    *(s32 **)D_800DB5D0 = &func_80006CE0;
}

