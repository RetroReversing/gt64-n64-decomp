#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
extern u8 D_801C0BA8[];
void func_8000E04C(void *);
void func_801AA628(void);

void func_801AA834(void) {
    u8 *p;

    func_8000E04C(D_801C0BA8);
    *(s16 *)(D_800DB5D0 + 0x76) = 0x7F;
    p = D_800DB5D0;
    p[0x118] |= 0x80;
    p = D_800DB5D0;
    D_800DB5D4 = *(u8 **)(p + 0xC);
    p[0x83] = D_800DB5D4[0x83];
    func_801AA628();
}

