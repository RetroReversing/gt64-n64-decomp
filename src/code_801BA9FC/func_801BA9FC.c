#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void (*unk0)(void); u8 pad4[0xC]; s32 unk10; u8 pad14[0x34]; f64 unk48; u8 pad50[0x26]; u16 unk76; u8 pad78[0xA0]; u8 unk118; u8 pad119[7]; u16 unk120; u16 unk122; } S0;
typedef struct { u16 v[8]; } A;
extern S0 *D_800DB5D0;
extern A D_801C17B0;
extern u16 D_800E8858[];
extern s16 D_8015FC68[];
extern u16 D_8015FD08[];
extern u16 D_801C17A0[];
extern u16 D_801C07D0[];
extern u8 D_801C178C[];
void func_800015C0(void (*)(void), s32, s32);
void func_8000E04C(void *);
void func_801BAF04(void);
void func_801BAFB0(void);
void func_801BB070(void);

void func_801BA9FC(s32 n) {
    A a = D_801C17B0;

    D_800DB5D0->unk120 = D_800E8858[n] - 1;
    D_800DB5D0->unk122 = D_8015FC68[n];
    D_8015FD08[n] += a.v[D_800DB5D0->unk122];
    func_800015C0(func_801BAF04, D_800DB5D0->unk10 + 1, 1);
    func_800015C0(func_801BAFB0, D_800DB5D0->unk10 + 2, 1);
    func_800015C0(func_801BB070, D_800DB5D0->unk10 + 3, 1);
    func_8000E04C(D_801C178C);
    D_800DB5D0->unk48 = D_801C17A0[D_800DB5D0->unk122];
    D_800DB5D0->unk76 = D_801C07D0[D_800DB5D0->unk120];
    D_800DB5D0->unk118 |= 0x80;
}

