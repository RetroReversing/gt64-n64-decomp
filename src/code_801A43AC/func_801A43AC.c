#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
void func_8000DEA8(s32);
void func_8000BFFC(void);
void func_800015C0(void (*)(void), s32, s32);
extern u16 D_801CB100;
extern s16 D_80162CAE;
extern u16 D_800E8850;
void func_801AC7D8(void);
void func_801A4434(void);

void func_801A43AC(void) {
    *(s16 *)(D_800DB5D0 + 0x160) = 0;
    func_800015C0(func_801AC7D8, 0x4080, 1);
    *(s16 *)(D_800DB5D0 + 0x152) = 0x111;
    D_800DB5D0[0x151] = 0xFF;
    D_801CB100 = 0;
    D_80162CAE = D_800E8850 - 1;
    *(void (**)(void))D_800DB5D0 = func_801A4434;
}

