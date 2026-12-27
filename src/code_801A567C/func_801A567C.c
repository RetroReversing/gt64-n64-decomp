#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct S1 { u8 pad0[0xC]; struct S1 *unkC; u8 pad10[0x12]; u16 unk22; u8 pad24[0x1C]; f64 unk40; u8 pad48[0x2C]; s16 unk74; u8 pad76[0xCA]; f64 unk140; } S1;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; s32 unk10; u8 pad14[8]; s32 unk1C; u8 pad20[2]; u16 unk22; u8 unk26[0x1A]; f64 unk40; f64 unk48; f64 unk50; f32 unk58; f32 unk5C; f32 unk60; f32 unk64; u8 pad68[0xC]; s16 unk74; u16 unk76; u8 pad78[8]; u8 unk80; u8 pad81[2]; u8 unk83; u8 pad84[0x84]; void *unk108; u8 pad10C[0xC]; u8 unk118; u8 pad119[7]; s16 unk120; s16 unk122; f32 unk124; u16 *unk128; u16 unk12C; u8 pad12E[0x12]; f64 unk140; f64 unk148; u8 pad150; u8 unk151; s16 unk152; s16 unk154; s16 unk156; s16 unk158; s16 unk15A; s16 unk15C; s16 unk15E; s16 unk160; u8 pad162[2]; s32 unk164; } S0;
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
extern s16 D_80162CA0[];
extern s16 D_80162CAE;
extern u16 D_800E8850[];
extern void (*D_80162D14)(void);
void func_801A2610(void *, s32);
s32 func_801A27B8(s32);
void func_801A57B4(void);
void func_801A577C(void);
void func_801A43AC(void);

void func_801A567C(void) {
    s32 v;

    do {
        func_801A2610(&D_80162CAE, 0xD);
    } while (D_80162CA0[7] + 1 == D_800E8850[0]);
    v = func_801A27B8(0);
    if (v > 0) {
        D_800E8850[1] = D_80162CA0[7] + 1;
        D_800DB5D0->unk160 = 1;
        D_800DB5D0->unk1C = 0x3C;
        D_800DB5D0->unk15E = 0xE;
        D_800DB5D0->unk158 = 0x4800;
        D_800DB5D0->unk15A = 0x48FF;
        D_80162D14 = func_801A57B4;
        D_800DB5D0->unk0 = func_801A577C;
    } else if (v < 0) {
        D_800DB5D0->unk0 = func_801A43AC;
    }
}

