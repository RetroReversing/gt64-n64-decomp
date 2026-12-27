#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *D_800DB5D0;
extern u8 D_801C1894[];
extern u16 D_800E886E;
extern u16 D_800E8868;
extern u16 D_801C0EAA[];
extern u16 D_801C0E9A[];
void func_8000E04C(void *);
void func_801BC15C(void);

void func_801BC084(void) {
    func_8000E04C(D_801C1894);
    *(u16 *)(D_800DB5D0 + 0x80) -= 1;
    if (D_800E886E == 0x1234) {
        *(u16 *)(D_800DB5D0 + 0x76) = D_801C0EAA[D_800E8868];
        D_800DB5D0[0x118] |= 0x80;
    } else {
        *(u16 *)(D_800DB5D0 + 0x76) = D_801C0E9A[D_800E8868];
        D_800DB5D0[0x118] |= 0x80;
    }
    *(void (**)(void))D_800DB5D0 = func_801BC15C;
}

