#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 func_80026DEC();
s32 func_80028604();
s32 func_80031B90();
extern void *D_800DB5D0;
extern void *D_80162754;
extern char D_80162758[];
extern s32 func_80028520;

void func_8002A4B8(void) {
    char *temp_a0;

    temp_a0 = (char *)(*(u16 *)((char *)D_800DB5D0 + 0x22) * 0xA8 - 0xA8 + D_80162758);
    *(u8 *)(temp_a0 + 0) &= 0xFFEF;
    *(s32 *)(temp_a0 + 0x10) = *(s32 *)((char *)D_80162754 + 0);
    *(u16 *)(temp_a0 + 0xE) = *(u16 *)((char *)D_80162754 + 0x14);
    *(s16 *)(temp_a0 + 0xC) = *(u8 *)((char *)D_80162754 + 0x1D);
    *(u16 *)(temp_a0 + 0xA) = 0xFFFF;
    *(s8 *)(temp_a0 + 1) = 0;
    *(s8 *)(temp_a0 + 2) = 1;
    func_80026DEC(temp_a0, *(u16 *)(temp_a0 + 0xC));
    func_80028604(temp_a0, func_80031B90(*(s16 *)((char *)D_800DB5D0 + 0x22)));
    *(s32 **)D_800DB5D0 = &func_80028520;
}

