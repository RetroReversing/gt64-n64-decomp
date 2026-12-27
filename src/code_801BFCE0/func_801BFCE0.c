#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct S1 { u8 pad0[0x1C]; u16 *unk1C; u8 pad20[0x20]; f64 unk40; } S1;
typedef struct { void *unk0; u8 pad4[8]; S1 *unkC; u8 pad10[0x30]; f64 unk40; u8 pad48[0x2E]; u16 unk76; u8 pad78[0xA0]; u8 unk118; u8 pad119[7]; s16 unk120; s16 unk122; f32 unk124; u16 *unk128; u16 unk12C; } S0;
extern S0 *D_800DB5D0;
extern S1 *D_800DB5D4;
void func_8000DEA8(s32);
void func_8000BFFC(void);

extern u16 D_800F1410;
extern u8 D_800E8835;
void func_801A2760(void *, s32);
void func_800017B4(s32, s32);
void func_801BFD9C(void);
void func_801BFE50(void);
void func_8000172C(void);
void func_801BFCE0(void) {
    func_801A2760((u8 *)D_800DB5D0 + 0x120, 2);
    if (D_800F1410 & 0x8000) {
        if (D_800DB5D0->unk120 == 0) {
            D_800E8835 = 9;
            D_800DB5D0->unk0 = func_801BFD9C;
        } else if (D_800DB5D0->unk120 == 1) {
            D_800DB5D0->unk0 = func_801BFE50;
        } else if (D_800DB5D0->unk120 == 2) {
            D_800E8835 = 0xA;
            D_800DB5D0->unk0 = func_8000172C;
        }
        func_800017B4(0x11, 0x1F);
    }
    func_8000DEA8(1);
    func_8000BFFC();
}

