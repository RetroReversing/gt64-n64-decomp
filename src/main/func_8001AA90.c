#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
extern s16 D_8015FC30;
extern s16 D_8015FC34;
extern s16 D_8015FD16[];
extern s32 func_80015548(void);
typedef void (*StateUpdate)(void);
extern void *func_800015C0(StateUpdate, u32, s32);
extern void func_800153C0(s32);
extern s32 func_8001653C(void);
extern s32 func_8001A568(void);
extern s16 func_800434D8(s16);
extern s32 func_80044734(s32, s16);
extern void func_8001626C(void);
extern void func_80018400(void);
extern void func_8001AC8C(void);
extern void func_8001AEF8(void);

void func_8001AA90(void) {
    s32 sp20;

    D_800DB5D4 = *(u8 **)(D_800DB5D0 + 0xC);
    func_80015548();
    *(u16 *)(D_800DB5D0 + 0x15A) = *(u16 *)(D_800DB5D4 + 0x16A);
    if (*(u8 *)(*(u8 **)(D_800DB5D4 + 0xC) + 0x123) != 0) {
        D_8015FC30 &= ~*(u16 *)(D_800DB5D0 + 0x22);
        *(StateUpdate *)D_800DB5D0 = func_8001AC8C;
    } else if (func_8001A568() != 0) {
        *(*(u8 **)(D_800DB5D4 + 0xC) + 0x121) |= *(u16 *)(D_800DB5D0 + 0x22);
        D_8015FC30 &= ~*(u16 *)(D_800DB5D0 + 0x22);
    } else if (D_8015FD16[*(u16 *)(D_800DB5D0 + 0x22)] < 0) {
        if (func_800015C0(func_8001626C, 0xFFF0U, 1) != 0) {
            *(StateUpdate *)D_800DB5D0 = func_80018400;
        }
    } else if (func_8001653C() != 0) {
        sp20 = *(u16 *)(D_800DB5D0 + 0x22) - 1;
        func_800434D8(sp20);
        func_80044734(1, (s16)sp20);
        *(StateUpdate *)D_800DB5D0 = func_8001AEF8;
    }
    if (D_8015FC34 == 0x18) {
        func_800153C0((s32)(*(f32 *)(D_800DB5D0 + 0x12C) + 16.0f + 80.0f));
    }
}

