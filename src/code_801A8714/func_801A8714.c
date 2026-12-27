#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *D_800DB5D0[];
extern u8 D_801C0A58[];
void func_8000E04C(void *);
void func_801ACFCC(void);

void func_801A8714(void) {
    func_8000E04C(D_801C0A58);
    *(u16 *)(D_800DB5D0[0] + 0x80) = (u16)(*(u16 *)(D_800DB5D0[0] + 0x80) - 1);
    *(s16 *)(D_800DB5D0[0] + 0x76) = 0x7C;
    *(u8 *)(D_800DB5D0[0] + 0x118) = (u8)(*(u8 *)(D_800DB5D0[0] + 0x118) | 0x80);
    func_801ACFCC();
}

