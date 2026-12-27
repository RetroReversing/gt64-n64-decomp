#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s16 D_80162CB8;
extern void * D_800DB5D0;
extern u8 D_800E8850[];
extern u8 D_80162CE0[];
void func_801A52E8(void);
void func_801A3AEC(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

void func_801A522C(void) {
    if (D_80162CB8 == 3) {
        M2C_FIELD((void *)D_800E8850, s16 *, 0) = (s16) (M2C_FIELD((void *)D_80162CE0, s16 *, 0) + 1);
        M2C_FIELD((void *)D_800E8850, s16 *, 2) = (s16) (M2C_FIELD((void *)D_80162CE0, s16 *, 2) + 1);
        M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 0x3C;
        M2C_FIELD(D_800DB5D0, s32 *, 0) = func_801A52E8;
    }
    if ((D_80162CB8 & 0x30) && !(D_80162CB8 & 3)) {
        M2C_FIELD(D_800DB5D0, s16 *, 0x158) = 0x4B00;
        M2C_FIELD(D_800DB5D0, s16 *, 0x15A) = 0x4BFF;
        M2C_FIELD(D_800DB5D0, s16 *, 0x15E) = 0xE;
        M2C_FIELD(D_800DB5D0, s32 *, 0) = func_801A3AEC;
    }
}
