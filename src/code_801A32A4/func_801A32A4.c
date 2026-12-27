#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void (*unk0)(void); u8 pad4[0x13C]; f64 unk140; f64 unk148; u8 pad150; u8 unk151; s16 unk152; } S;
extern S *D_800DB5D0;
void func_800015C0(void (*)(void), s32, s32);
void func_801AC90C(void);
void func_801A6D0C(void);
void func_801A6D88(void);
void func_801A33E8(void);
void func_801A2B50(void);

void func_801A32A4(void) {
    func_800015C0(func_801AC90C, 0x4080, 1);
    D_800DB5D0->unk152 = 0x118;
    D_800DB5D0->unk151 = 1;
    D_800DB5D0->unk140 += 288.0;
    D_800DB5D0->unk148 = 16.0;
    func_801A6D0C();
    func_801A6D88();
    D_800DB5D0->unk0 = func_801A33E8;
    func_801A2B50();
}

