#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
void func_8000DEA8(s32);
void func_8000BFFC(void);

void func_801AA3D8(void) {
    D_800DB5D4 = *(u8 **)(D_800DB5D0 + 0xC);
    *(f64 *)(D_800DB5D0 + 0x40) = *(f64 *)(D_800DB5D4 + 0x40);
    *(f64 *)(D_800DB5D0 + 0x48) = *(f64 *)(D_800DB5D4 + 0x50) + *(f64 *)(D_800DB5D4 + 0x48) - 8.0;
    D_800DB5D0[0x83] = (*(u8 **)(D_800DB5D4 + 0xC))[0x83];
    func_8000DEA8(1);
    func_8000BFFC();
}

