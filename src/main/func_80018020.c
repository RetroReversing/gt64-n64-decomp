#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s32 func_800015C0(void (*)(void), s32, s32);
extern void func_80015940(void);
extern void func_8001811C(void);
extern void func_800421E4(s16);
extern void func_800422F8(s16);
extern void func_80042480(s32, s32, s32);
extern void func_80042A88(void);
extern void func_800430C4(void);
extern void func_800434D8(s16);
extern void func_80044734(s32, s32);
extern u8 D_8008E7D0[];
extern u8 *D_800DB5D0;
extern s32 D_800DB5D4;
extern void func_80016114(void);

void func_80018020(void) {
    s32 sp18;

    D_800DB5D4 = *(s32 *)(D_800DB5D0 + 0xC);
    *(s32 *)(D_800DB5D0 + 0x1C) = 0x30D40;
    sp18 = *(u16 *)(D_800DB5D0 + 0x22) - 1;
    func_800434D8(sp18);
    func_80044734(1, (s16)sp18);
    func_80015940();
    *(s16 *)(D_8008E7D0 + 0x58) = 8;
    *(s16 *)(D_8008E7D0 + 0x5A) = 5;
    *(s16 *)(D_8008E7D0 + 0x5C) = 5;
    func_80042A88();
    func_800430C4();
    func_80042480(4, 0xB, 0x80);
    func_800421E4(7);
    func_800422F8(1);
    func_800015C0(func_80016114, 0x1F01, 1);
    func_8001811C();
    *(void (**)(void))(D_800DB5D0) = func_8001811C;
}

