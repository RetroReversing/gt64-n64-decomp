#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void (*unk0)(void); u8 pad4[0x18]; s32 unk1C; u8 pad20[2]; u16 unk22; u8 pad24[0x10C]; s32 unk130; } S0;
typedef struct { s32 v[3]; } A;
typedef struct { s16 unk0; u8 pad2[6]; f64 unk8, unk10, unk18, unk20, unk28, unk30; } M;
extern S0 *D_800DB5D0;
extern A D_801C1974;
extern A D_801C1980;
extern u16 D_80093790;
extern s16 D_800E884C;
extern u8 D_801CB05C[];
extern M D_8008E7D0;
void func_80048D54(void *, s32);
void func_800015C0(void (*)(void), s32, s32);
void func_801B7DE4(void);
void func_801BCFC0(void);

void func_801BCDF0(void) {
    A a = D_801C1974;
    A b = D_801C1980;

    D_800DB5D0->unk130 = 0x40;
    if (D_800DB5D0->unk22 == 1) {
        func_80048D54((u8 *)D_800DB5D0 + 0x120, a.v[D_80093790]);
    } else if (D_800E884C == 4) {
        func_80048D54((u8 *)D_800DB5D0 + 0x120, b.v[D_80093790]);
    } else {
        func_80048D54((u8 *)D_800DB5D0 + 0x120, (s32)D_801CB05C);
        D_800DB5D0->unk130 = 0x38;
    }
    if (D_80093790 == 2) {
        D_800DB5D0->unk130 = 0x38;
    }
    D_8008E7D0.unk0 = 3;
    D_8008E7D0.unk8 = 64.0;
    D_8008E7D0.unk20 = 64.0;
    D_8008E7D0.unk28 = 64.0;
    D_8008E7D0.unk10 = 96.0;
    D_8008E7D0.unk18 = 320.0;
    D_8008E7D0.unk30 = 0.0;
    func_800015C0(func_801B7DE4, 0x4401, 1);
    D_800DB5D0->unk0 = func_801BCFC0;
    D_800DB5D0->unk1C = 0;
}

