#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct S1 { u8 pad0[0xC]; struct S1 *unkC; u8 pad10[0x30]; f64 unk40; f64 unk48; u8 pad50[0xF0]; f64 unk140; } S1;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; u8 pad10[0x30]; f64 unk40; f64 unk48; f64 unk50; u8 pad58[0x1E]; u16 unk76; u8 pad78[0xA0]; u8 unk118; u8 pad119[7]; u16 unk120; u16 unk122; f32 unk124; } S0;
extern S0 *D_800DB5D0;
extern S1 *D_800DB5D4;
void func_8000E04C(void *);
void func_801AABC4(void);
extern u8 D_801C0C20[];

void func_801AA924(void) {
    D_800DB5D4 = D_800DB5D0->unkC;
    func_8000E04C(D_801C0C20);
    D_800DB5D0->unk40 -= D_800DB5D4->unk40;
    if (D_800DB5D0->unk40 < 0.0) {
        D_800DB5D0->unk40 += 288.0;
    }
    D_800DB5D0->unk50 = D_800DB5D4->unk48;
    D_800DB5D4 = D_800DB5D0->unkC->unkC;
    D_800DB5D0->unk124 = D_800DB5D4->unk140 + D_800DB5D0->unk40;
    D_800DB5D0->unk120 = 1;
    D_800DB5D0->unk76 = 0x175;
    D_800DB5D0->unk118 |= 0x80;
    D_800DB5D0->unk0 = func_801AABC4;
}

