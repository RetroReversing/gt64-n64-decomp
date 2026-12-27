#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct S1 { u8 pad0[0x1C]; s32 unk1C; u8 pad20[0x20]; f64 unk40; f64 unk48; u8 pad50[0xD0]; u16 unk120; u8 pad122[0x2E]; u8 unk150; u8 unk151; u8 pad152[2]; s16 unk154; u8 pad156[0xA]; s16 unk160; } S1;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; u8 pad10[0xC]; s32 unk1C; u8 pad20[0x20]; f64 unk40; f64 unk48; u8 pad50[0x14]; f32 unk64; f32 unk68; u8 pad6C[0xA]; u16 unk76; u8 pad78[0xB]; u8 unk83; u8 pad84[0x94]; u8 unk118; u8 pad119[7]; u16 unk120; u16 unk122; f32 unk124; u8 pad128[0x24]; u8 unk14C; } S0;
extern S0 *D_800DB5D0;
extern S1 *D_800DB5D4;
void func_8000E04C(void *);
void func_8000DEA8(s32);
void func_8000BFFC(void);
void D_8000172C(void);
extern s16 D_80162CB0;
extern u16 D_800DB246;

void func_801A844C(void) {
    D_800DB5D4 = D_800DB5D0->unkC;
    D_800DB5D0->unk40 = D_800DB5D0->unk124 - D_800DB5D4->unk40;
    if (D_800DB5D0->unk120 == D_80162CB0 && (D_800DB5D4->unk160 == 1 || (D_800DB246 & 2))) {
        D_800DB5D0->unk83 = 1;
    } else {
        D_800DB5D0->unk83 = 0;
    }
    func_8000DEA8(1);
    func_8000BFFC();
}

