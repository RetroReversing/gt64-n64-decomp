#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
void func_8000DEA8(s32);
void func_8000BFFC(void);
extern f64 D_801C0408[];
void func_8000B8F0(f64 *);

void func_801A9A84(void) {
    *(f32 *)(D_800DB5D0 + 0x64) += 0.5;
    D_801C0408[1] = -32.0;
    D_801C0408[2] = 96.0;
    D_801C0408[3] = -320.0;
    D_801C0408[4] = -32.0;
    D_801C0408[5] = -32.0;
    D_801C0408[6] = 0.0;
    func_8000B8F0(D_801C0408);
}

