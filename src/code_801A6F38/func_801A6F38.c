#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct S1 { u8 pad0[0x40]; f64 unk40; u8 pad48[0x2C]; s16 unk74; u8 pad76[0xEA]; s16 unk160; } S1;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; u8 pad10[0xC]; s32 unk1C; u8 pad20[0x20]; f64 unk40; f64 unk48; u8 pad50[0x26]; u16 unk76; u8 pad78[8]; u16 unk80; u8 pad82[0x96]; u8 unk118; u8 pad119[7]; s16 unk120; s16 unk122; f32 unk124; } S0;
extern S0 *D_800DB5D0;
extern S1 *D_800DB5D4;
void func_8000E04C(void *);
void func_8000DEA8(s32);
void func_8000BFFC(void);
extern u8 D_801C9B28[];
extern u8 D_801C05E0[];
void func_80048D54(void *, void *);
void func_801A62EC(void);

void func_801A6F38(void) {
    func_80048D54((u8 *)D_800DB5D0 + 0x26, D_801C9B28);
    D_800DB5D0->unk120 = 1;
    D_800DB5D0->unk122 = 1;
    func_8000E04C(D_801C05E0);
    D_800DB5D0->unk76 = 0x12C;
    D_800DB5D0->unk118 |= 0x80;
    D_800DB5D0->unk0 = func_801A62EC;
}

