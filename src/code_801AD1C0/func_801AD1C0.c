#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct S1 { u8 pad0[0x22]; u16 unk22; u8 pad24[0x1C]; f64 unk40; f64 unk48; f64 unk50; u8 pad58[0x1C]; s16 unk74; } S1;
typedef struct { void (*unk0)(void); u8 pad4[8]; S1 *unkC; s32 unk10; u8 pad14[0xE]; u16 unk22; u8 pad24[2]; u8 unk26[0x1A]; f64 unk40; f64 unk48; f64 unk50; f32 unk58; f32 unk5C; f32 unk60; f32 unk64; u8 pad68[0xC]; s16 unk74; u16 unk76; u8 pad78[8]; u8 unk80; u8 pad81[0x87]; s32 unk108; u8 pad10C[0xC]; u8 unk118; } S0;
extern S0 *D_800DB5D0;
extern S1 *D_800DB5D4;
extern u8 D_801C9CA8[];
void func_80048D54(void *, void *);
void func_800015C0(void (*)(void), s32, s32);
void func_801AD628(void);
void func_801AD6F4(void);
void func_801AD898(void);
void func_801AD964(void);
void func_801ADB0C(void);
void func_801AD378(void);

void func_801AD1C0(void) {
    func_80048D54(D_800DB5D0->unk26, D_801C9CA8);
    func_800015C0(func_801AD628, D_800DB5D0->unk10 + 2, 1);
    func_800015C0(func_801AD6F4, D_800DB5D0->unk10 + 3, 1);
    func_800015C0(func_801AD898, D_800DB5D0->unk10 + 4, 1);
    func_800015C0(func_801AD964, D_800DB5D0->unk10 + 5, 1);
    func_800015C0(func_801ADB0C, D_800DB5D0->unk10 + 6, 1);
    D_800DB5D4 = D_800DB5D0->unkC;
    D_800DB5D0->unk40 = D_800DB5D4->unk40;
    D_800DB5D0->unk48 = D_800DB5D4->unk48;
    D_800DB5D0->unk50 = D_800DB5D4->unk50;
    D_800DB5D0->unk22 = D_800DB5D4->unk22;
    D_800DB5D0->unk74 = D_800DB5D4->unk74;
    D_800DB5D0->unk5C = 0.0f;
    D_800DB5D0->unk64 = 0.0f;
    D_800DB5D0->unk60 = 0.0f;
    D_800DB5D0->unk58 = 1.0f;
    D_800DB5D0->unk108 = 0;
    D_800DB5D0->unk80 = 0;
    D_800DB5D0->unk76 = 0;
    D_800DB5D0->unk118 |= 0x80;
    D_800DB5D0->unk0 = func_801AD378;
}

