#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *D_800DB5D0;
extern s32 D_800DB5D4;
void func_80015940(void);
s32 func_80018258(void);
s32 func_80042480(s32, s32, s32);
s32 func_800434D8(s16);
s32 func_80044734(s32, s32);

void func_8001817C(void) {
    s32 index;

    D_800DB5D4 = *(s32 *)((s8 *)D_800DB5D0 + 0xC);
    *(s32 *)((s8 *)D_800DB5D0 + 0x1C) = 0xEA60;
    *(f32 *)((s8 *)D_800DB5D0 + 0x164) = 180.0f;
    *(s16 *)((s8 *)D_800DB5D0 + 0x16C) = 0x40;
    *(f32 *)((s8 *)D_800DB5D0 + 0x168) = 64.0f;
    index = *(u16 *)((s8 *)D_800DB5D0 + 0x22) - 1;
    func_800434D8(index);
    func_80044734(1, (s16)index);
    func_80015940();
    func_80042480(4, 0xB, 0x80);
    func_80018258();
    *(void (**)(void))D_800DB5D0 = func_80018258;
}

