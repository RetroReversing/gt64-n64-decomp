#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
void func_800015C0(void (*)(void), s32, s32);
void func_801AC90C(void);
void func_801A74E4(void);
void func_801A39B8(void);

void func_801A3924(void) {
    func_800015C0(func_801AC90C, 0x4080, 1);
    *(s16 *)(D_800DB5D0 + 0x152) = 0x118;
    *(f64 *)(D_800DB5D0 + 0x140) = 576.0;
    *(f64 *)(D_800DB5D0 + 0x40) = 576.0;
    *(f64 *)(D_800DB5D0 + 0x148) = 0.0;
    func_801A74E4();
    *(void (**)(void))D_800DB5D0 = func_801A39B8;
}

