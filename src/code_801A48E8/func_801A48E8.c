#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void (*unk0)(void); u8 pad4[0x130]; s16 unk134; s16 unk136; u8 pad138[8]; f64 unk140; f64 unk148; u8 pad150; u8 unk151; s16 unk152; u8 pad154[0xC]; s16 unk160; } S0;
extern S0 *D_800DB5D0;
extern s16 D_801C0550[];
extern u16 D_800E8858[];
extern s16 D_80162CAE;
extern u16 D_80162CB4;
extern s16 D_80162CB6;
void func_801A4864(s32);
void func_800015C0(void (*)(void), s32, s32);
void func_801A8828(void);
void func_801A2B50(void);
void func_801AC90C(void);
void func_801A4A54(void);

void func_801A48E8(void) {
    s32 i;

    for (i = 0; i < 0xE; i++) {
        D_801C0550[i] = i;
    }
    D_800E8858[0] = 0xFFFF;
    D_800E8858[1] = 0xFFFF;
    D_800E8858[2] = 0xFFFF;
    D_800E8858[3] = 0xFFFF;
    D_800E8858[4] = 0xFFFF;
    D_800E8858[5] = 0xFFFF;
    D_800E8858[6] = 0xFFFF;
    D_800E8858[7] = 0xFFFF;
    D_801C0550[D_80162CAE] = -1;
    for (i = 0; i < 7; i++) {
        func_801A4864(i);
    }
    func_800015C0(func_801AC90C, 0x4080, 1);
    D_800DB5D0->unk152 = 0x115;
    D_800DB5D0->unk151 = 1;
    func_801A8828();
    D_800DB5D0->unk140 += 288.0;
    D_800DB5D0->unk148 = 16.0;
    D_80162CB4 = D_800E8858[0];
    D_800DB5D0->unk134 = -1;
    D_800DB5D0->unk136 = 0;
    D_800DB5D0->unk160 = 0;
    D_80162CB6 = 2;
    D_800DB5D0->unk0 = func_801A4A54;
    func_801A2B50();
}

