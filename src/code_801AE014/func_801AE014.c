#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct S1 { u8 pad0[0xC]; struct S1 *unkC; u8 pad10[0x30]; f64 unk40; u8 pad48[0x2C]; s16 unk74; u8 pad76[0xCA]; f64 unk140; } S1;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; s32 unk10; u8 pad14[0xE]; u16 unk22; u8 unk26[0x1A]; f64 unk40; f64 unk48; f64 unk50; f32 unk58; f32 unk5C; f32 unk60; f32 unk64; u8 pad68[0xC]; s16 unk74; u16 unk76; u8 pad78[8]; u8 unk80; u8 pad81[2]; u8 unk83; u8 pad84[0x84]; void *unk108; u8 pad10C[0xC]; u8 unk118; u8 pad119[7]; s16 unk120; s16 unk122; f32 unk124; u16 *unk128; u16 unk12C; u8 pad12E[0x12]; f64 unk140; f64 unk148; u8 pad150; u8 unk151; s16 unk152; u8 pad154[2]; s16 unk156; u8 pad158[4]; s16 unk15C; s16 unk15E; s16 unk160; u8 pad162[2]; s32 unk164; } S0;
extern S0 *D_800DB5D0;
extern S1 *D_800DB5D4;
void func_8000DEA8(s32);
void func_8000BFFC(void);
void func_800015C0(void (*)(void), s32, s32);
void func_80001854(void (*)(void), void (*)(void));
void func_801A2B50(void);
void func_801AC7D8(void);
void func_801AC90C(void);
void func_801ACC70(void);
void func_801AD1C0(void);
void func_800017B4(s32, s32);
extern u8 D_801C0EE0[];
extern s16 D_800E884C;
void func_8000E04C(void *);
void D_8000172C(void);
void func_801ADBD0(void);

void func_801AE014(void) {
    s32 v;

    func_8000E04C(D_801C0EE0);
    if (D_800E884C == 1) {
        v = 0x13A;
    } else if (D_800E884C == 2) {
        v = 0x12E;
    } else if (D_800E884C == 3) {
        v = 0x14F;
    } else if (D_800E884C == 4) {
        v = 0x150;
    } else if (D_800E884C == 5) {
        v = 0x151;
    } else {
        D_800DB5D0->unk0 = D_8000172C;
        return;
    }
    D_800DB5D0->unk76 = v;
    D_800DB5D0->unk118 |= 0x80;
    D_800DB5D0->unk0 = func_801ADBD0;
}

