#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 func_80028604(void *, s32);
s32 func_80031B90(s16);
extern void *D_800DB5D0;
extern char D_80162758[];
extern s32 func_8002A158;

void func_8002A0CC(void) {
    void *temp_a2;

    temp_a2 = (*(u16 *)((s8 *)D_800DB5D0 + 0x22) * 0xA8) - 0xA8 + D_80162758;
    *(s32 *)((s8 *)temp_a2 + 0x14) = *(s32 *)((s8 *)temp_a2 + 0x14) - 0x14D;
    if (*(s32 *)((s8 *)temp_a2 + 0x14) <= 0) {
        *(s32 **)D_800DB5D0 = &func_8002A158;
    }
    func_80028604(temp_a2, func_80031B90(*(s16 *)((s8 *)D_800DB5D0 + 0x22)));
}

