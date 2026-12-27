#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
void func_8000DEA8(s32);
void func_8000BFFC(void);
void func_800015C0(void (*)(void), s32, s32);
void func_801AC7D8(void);
void func_801A66B0(void);
void func_801A3078(void);
void func_801A2B50(void);

void func_801A31FC(void) {
    func_800015C0(func_801AC7D8, 0x4080, 1);
    *(s16 *)(D_800DB5D0 + 0x152) = 0x110;
    D_800DB5D0[0x151] = 0xFF;
    *(f64 *)(D_800DB5D0 + 0x140) -= 288.0;
    *(f64 *)(D_800DB5D0 + 0x148) = -16.0;
    func_801A66B0();
    *(void (**)(void))D_800DB5D0 = func_801A3078;
    func_801A2B50();
}

