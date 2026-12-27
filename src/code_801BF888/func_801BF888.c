#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct S1 { u8 pad0[0x40]; f64 unk40; u8 pad48[0x2C]; s16 unk74; u8 pad76[0xEA]; s16 unk160; } S1;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; u8 pad10[0xC]; s32 unk1C; u8 pad20[0x20]; f64 unk40; f64 unk48; u8 pad50[0x26]; u16 unk76; u8 pad78[8]; u16 unk80; u8 pad82[0x96]; u8 unk118; u8 pad119[7]; s16 unk120; s16 unk122; f32 unk124; } S0;
extern S0 *D_800DB5D0;
extern S1 *D_800DB5D4;
void func_8000E04C(void *);
void func_8000DEA8(s32);
void func_8000BFFC(void);
void func_801BF900(void);

void func_801BF888(void) {
    D_800DB5D0->unk48 = 112.0;
    D_800DB5D0->unk76 = 0xF9;
    D_800DB5D0->unk118 |= 0x80;
    func_801BF900();
    D_800DB5D0->unk0 = func_801BF900;
}

