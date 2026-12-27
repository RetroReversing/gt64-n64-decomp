#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define FLD(type, base, off) (*(type *)((u8 *)(base) + (off)))
typedef struct { s32 words[0x10]; } Block64;
extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
void func_80041B7C(void *arg0, s16 arg1, f64 arg2, f64 arg4, f64 arg6, Block64 *arg8) {
    FLD(f64, arg0, 8) = arg2;
    FLD(f64, arg0, 0x10) = arg4;
    FLD(f64, arg0, 0x18) = arg6;
    FLD(u16, D_800DB5D0, 0x22) = FLD(u16, D_800DB5D4, 0x22);
    FLD(f32, D_800DB5D0, 0x58) = 1.0f;
    FLD(s16, D_800DB5D0, 0x74) = 15;
    FLD(s32, D_800DB5D0, 0x1C) = 0;
    *(Block64 *)(D_800DB5D0 + 0x88) = *arg8;
    FLD(s32, D_800DB5D0, 0x108) = 0;
    FLD(s8, D_800DB5D0, 0x80) = 0x30;
    FLD(s16, D_800DB5D0, 0x76) = arg1;
    FLD(u8, D_800DB5D0, 0x118) |= 0x80;
}

