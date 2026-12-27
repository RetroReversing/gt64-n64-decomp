#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct S2 { u8 pad0[0x154]; s16 unk154; } S2;
typedef struct S { void (*unk0)(void); u8 pad4[0x8]; S2 *unkC; u8 pad10[0xC]; s32 unk1C; u16 unk20; u8 pad22[0x1E]; f64 unk40; u8 pad48[0x20]; f32 unk68; } S;
extern S *D_800DB5D0;
extern S2 *D_800DB5D4;
extern f64 D_801C9D40;
void func_801ACE70(void);
void func_8000DEA8(s32);
void func_8000BFFC(void);

void func_801ACDA0(void) {
    D_800DB5D0->unk1C -= 16.0;
    if (D_800DB5D0->unk1C <= 0) {
        D_800DB5D0->unk40 = D_801C9D40;
        D_800DB5D0->unk68 = 0.0f;
        D_800DB5D4 = D_800DB5D0->unkC;
        D_800DB5D4->unk154 = 0;
        D_800DB5D0->unk0 = func_801ACE70;
    }
    func_8000DEA8(1);
    func_8000BFFC();
}

