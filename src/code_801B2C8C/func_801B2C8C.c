#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct S1 { u8 pad0[0xC]; struct S1 *unkC; u8 pad10[0x12]; u16 unk22; u8 pad24[0x1C]; f64 unk40; u8 pad48[0x2C]; s16 unk74; u8 pad76[0xD6]; s16 unk14C; u8 pad14E[3]; u8 unk151; u8 pad152[0xE]; s16 unk160; } S1;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; s32 unk10; u8 pad14[8]; s32 unk1C; u8 pad20[2]; u16 unk22; u8 pad24[0x1C]; f64 unk40; f64 unk48; f64 unk50; u8 pad58[0xC]; f32 unk64; f32 unk68; u8 pad6C[8]; s16 unk74; u16 unk76; u8 pad78[8]; u8 unk80; u8 pad81[2]; u8 unk83; u8 pad84[0x84]; void *unk108; u8 pad10C[0xC]; u8 unk118; u8 pad119[7]; u16 unk120; u16 unk122; f32 unk124; u16 *unk128; u8 pad12C[0x2C]; s16 unk158; s16 unk15A; u8 pad15C[4]; s16 unk160; u16 unk162; } S0;
extern S0 *D_800DB5D0;
extern S1 *D_800DB5D4;
void func_8000E04C(void *);
void func_8000DEA8(s32);
void func_8000BFFC(void);
void func_800015C0(void (*)(void), s32, s32);
typedef struct { s32 a; s16 b; s16 c; } E;
typedef struct { u8 v[4]; } T;
extern E D_80093850[][3];
extern u16 D_80093790;
extern T D_801C1438;
extern s32 D_800F1448;
extern s16 D_800E884C;
extern u32 D_800F1318;
extern u16 D_800F1410[];
void func_8000CD84(s32, s32, s32, s32, s32);
void func_80042480(s32, s32, s32);

s32 func_801B2C8C(void) {
    if (D_800F1448 >= 2 && D_800E884C == 4) {
        T t = D_801C1438;
        u32 f = D_800F1318;

        func_8000CD84(D_80093850[t.v[(f >> 6) & 3]][D_80093790].a, D_80093850[t.v[(f >> 6) & 3]][D_80093790].b, D_80093850[t.v[(f >> 6) & 3]][D_80093790].c, 0, 0);
        if ((D_800F1410[0] | D_800F1410[1]) & 0x1000) {
            func_80042480(4, 1, 0x80);
            return 1;
        }
    }
    return 0;
}

