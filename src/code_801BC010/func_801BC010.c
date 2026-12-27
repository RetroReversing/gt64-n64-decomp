#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void func_8000E04C(void *);
extern void func_801BC15C(void);
extern u8 *D_800DB5D0;
extern u8 D_801C1880[];
extern u16 D_800E8868;
extern u16 D_801C0A32[];

void func_801BC010(void) {
    func_8000E04C(D_801C1880);
    *(u16 *)(D_800DB5D0 + 0x76) = D_801C0A32[D_800E8868];
    *(u8 *)(D_800DB5D0 + 0x118) = *(u8 *)(D_800DB5D0 + 0x118) | 0x80;
    *(void **)D_800DB5D0 = (void *)func_801BC15C;
}

