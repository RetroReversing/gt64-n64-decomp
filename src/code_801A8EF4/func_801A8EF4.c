#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *D_800DB5D0;
extern u8 D_801C0AE4[];
void func_8000E04C(void *);
void func_801A8E30(void);

void func_801A8EF4(void) {
    func_8000E04C(D_801C0AE4);
    *(s16 *)(D_800DB5D0 + 0x76) = 0x7F;
    *(u8 *)(D_800DB5D0 + 0x118) = (u8)(*(u8 *)(D_800DB5D0 + 0x118) | 0x80);
    func_801A8E30();
}

