#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { u16 v[11]; } A;
typedef struct S1 { u8 pad0[0x140]; s16 unk140; } S1;
typedef struct { u8 pad0[0xC]; S1 *unkC; u8 pad10[0x66]; u16 unk76; u8 pad78[0xA0]; u8 unk118; u8 pad119[0x27]; s16 unk140; } S0;
extern S0 *D_800DB5D0;
extern S1 *D_800DB5D4;
extern A D_801C13D0;
void func_8000DEA8(s32);
void func_8000BFFC(void);

void func_801B2680(void) {
    D_800DB5D4 = D_800DB5D0->unkC;
    if (D_800DB5D4->unk140 != D_800DB5D0->unk140) {
        A a = D_801C13D0;
        D_800DB5D0->unk140 = D_800DB5D4->unk140;
        D_800DB5D0->unk76 = a.v[D_800DB5D0->unk140];
        D_800DB5D0->unk118 |= 0x80;
    }
    if (D_800DB5D0->unk76 != 0xFFFF) {
        func_8000DEA8(1);
        func_8000BFFC();
    }
}

