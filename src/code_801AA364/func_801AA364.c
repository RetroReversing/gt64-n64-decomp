#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *D_800DB5D0;
extern u8 D_801C0BF8[];
void func_8000E04C(void *);
void func_801AA3D8(void);

void func_801AA364(void) {
    u8 *p;

    func_8000E04C(D_801C0BF8);
    *(s16 *)(D_800DB5D0 + 0x122) = 7;
    D_800DB5D0[0x84] = 0x80;
    *(s16 *)(D_800DB5D0 + 0x76) = 0x7D;
    p = D_800DB5D0;
    p[0x118] |= 0x80;
    *(void (**)(void))D_800DB5D0 = func_801AA3D8;
}

