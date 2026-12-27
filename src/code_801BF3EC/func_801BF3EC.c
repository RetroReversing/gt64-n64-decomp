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
extern u16 D_800DB24A;
void func_801BF638(u16, s32);
void func_801BF4A8(void);

void func_801BF3EC(void) {
    Sub *p;

    D_800DB5D4 = D_800DB5D0->unkC;
    p = (Sub *)((u8 *)D_800DB5D4 + 0x120);
    D_800DB5D0->unk1C -= D_800DB24A;
    func_801BF638(p->unk4, ((s32 *)p->unkC)[1]);
    if (p->unk0 == 6) {
        if (p->unk6 != 0) {
            D_800DB5D0->unk0 = func_801BF4A8;
        }
    } else if (D_800DB5D0->unk1C <= 0) {
        D_800DB5D0->unk0 = func_801BF4A8;
    }
    func_8000DEA8(1);
    func_8000BFFC();
}

