#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *D_800DB5D0;
void func_800015C0(void (*)(void), s32, s32);
void func_801A8500(void);
void func_801AC7D8(void);
void func_801A4680(void);
void func_801A2B50(void);

void func_801A47BC(void) {
    *(f64 *)(D_800DB5D0 + 0x140) -= 288.0;
    *(f64 *)(D_800DB5D0 + 0x148) = -16.0;
    func_801A8500();
    func_800015C0(func_801AC7D8, 0x4080, 1);
    *(s16 *)(D_800DB5D0 + 0x152) = 0x113;
    D_800DB5D0[0x151] = 0xFF;
    *(void (**)(void))D_800DB5D0 = func_801A4680;
    func_801A2B50();
}

