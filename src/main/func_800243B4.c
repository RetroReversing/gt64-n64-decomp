#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void func_8000BFFC(void);
void func_8000DEA8(u8);
extern u16 D_800DB24A;
typedef struct {
    u8 pad0[0x12C];
    u16 unk12C;
} Child;
typedef struct {
    u8 pad0[0xC];
    Child *unkC;
    u8 pad10[0xC];
    s32 unk1C;
    u8 pad20[2];
    u16 unk22;
    u8 pad24[0x52];
    u16 unk76;
    u8 pad78[0xA0];
    u8 unk118;
    u8 pad119[7];
    u16 unk120;
} Rec_D_800DB5D0;
extern Rec_D_800DB5D0 *D_800DB5D0;
extern Child *D_800DB5D4;
extern s16 D_8015FC30;

void func_800243B4(void) {
    D_800DB5D4 = D_800DB5D0->unkC;
    if (D_800DB5D4->unk12C != D_800DB5D0->unk76) {
        D_800DB5D4->unk12C = (u16) (D_800DB5D4->unk12C & 0x7FFF);
        D_800DB5D0->unk76 = (u16) D_800DB5D4->unk12C;
        D_800DB5D0->unk118 = (u8) (D_800DB5D0->unk118 | 0x80);
        D_800DB5D0->unk1C = 0;
        D_800DB5D0->unk120 = 8U;
    }
    if (D_800DB5D0->unk120 != 0) {
        D_800DB5D0->unk1C = (s32) ((u32) D_800DB5D0->unk1C - D_800DB24A);
        if (D_800DB5D0->unk1C < 0) {
            D_800DB5D0->unk1C = 0x7D0;
            D_800DB5D0->unk120 = (u16) (D_800DB5D0->unk120 - 1);
        }
        if ((D_800DB5D0->unk120 & 1) && (D_8015FC30 & D_800DB5D0->unk22)) {
            func_8000DEA8(1);
            func_8000BFFC();
        }
    }
}

