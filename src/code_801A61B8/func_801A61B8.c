#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct Sub { u16 unk0; u16 unk2; u16 unk4; u16 unk6; s32 unk8; u16 *unkC; } Sub;
typedef struct S1 { u8 pad0[0x48]; f64 unk48; u8 pad50[0xD0]; u16 unk120; u8 pad122[0x3E]; s16 unk160; } S1;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; s32 unk10; u8 pad14[8]; s32 unk1C; u8 pad20[2]; u16 unk22; u8 pad24[0x1C]; f64 unk40; f64 unk48; f64 unk50; u8 pad58[0xC]; f32 unk64; f32 unk68; u8 pad6C[8]; s16 unk74; u16 unk76; u8 pad78[0xC]; u8 unk84; u8 unk85; u8 pad86[0x82]; void *unk108; u8 pad10C[0xC]; u8 unk118; u8 pad119[7]; u16 unk120; u16 unk122; f32 unk124; u8 pad128[0x22]; s16 unk14A; u8 pad14C[5]; u8 unk151; s16 unk152; u8 pad154[0xC]; s16 unk160; } S0;
extern S0 *D_800DB5D0;
extern S1 *D_800DB5D4;
void func_8000E04C(void *);
void func_8000DEA8(s32);
void func_8000BFFC(void);
void D_8000172C(void);
typedef struct { s16 a[4]; } T;
extern T D_801C05B0;
extern s16 D_800E884C;
extern s16 D_8015FC38;
extern s16 D_8015FC3A;
extern u16 D_8015FD80[];
extern s8 D_800E8835;
void func_8000BFE8(void);
void func_800017B4(s32, s32);

void func_801A61B8(void) {
    T v = D_801C05B0;

    D_800E884C = 1;
    D_8015FC38 = v.a[D_8015FD80[1]];
    D_8015FC3A = D_8015FD80[0];
    D_800E8835 = 2;
    func_8000BFE8();
    func_800017B4(0x4000, 0x4FFF);
    D_800DB5D0->unk0 = D_8000172C;
}

