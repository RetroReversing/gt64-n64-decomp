#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
void func_8000BFFC(void);
void func_8000DEA8(s32);

void func_801A8E7C(void) {
    u8 *p = D_800DB5D0;
    D_800DB5D4 = *(u8 **)(p + 0xC);
    *(f64 *)(p + 0x40) = (f64)*(f32 *)(p + 0x124) - *(f64 *)(D_800DB5D4 + 0x40);
    if (*(s16 *)(D_800DB5D4 + 0x160) == 3) {
        func_8000DEA8(1);
        func_8000BFFC();
    }
}

