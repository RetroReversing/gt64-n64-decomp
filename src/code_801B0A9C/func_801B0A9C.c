#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
void func_8000DEA8(s32);
void func_8000BFFC(void);
extern f64 D_8008E7D0[];
void func_8000B8F0(f64 *);

void func_801B0A9C(void) {
    *(f32 *)(D_800DB5D0 + 0x64) += 0.5;
    D_8008E7D0[1] = 0.0;
    D_8008E7D0[2] = 128.0;
    D_8008E7D0[3] = -384.0;
    D_8008E7D0[4] = 0.0;
    D_8008E7D0[5] = 96.0;
    D_8008E7D0[6] = 0.0;
    func_8000B8F0(D_8008E7D0);
}

