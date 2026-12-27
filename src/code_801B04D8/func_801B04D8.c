#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void * D_800DB5D0;
extern u16 D_800E8850;
extern u16 D_80093790;
void func_801BD464(void);
void func_801ADBF8(void);
void func_801AE0F0(void);
void func_801B0404(void);
extern u8 D_801C10DC[];
void func_801B05CC(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

M2C_UNK func_800015C0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_8000D0B8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_801B04D8(void) {
    M2C_FIELD(D_800DB5D0, u16 *, 0x74) = (u16) D_800E8850;
    M2C_FIELD(D_800DB5D0, s16 *, 0x22) = 1;
    func_800015C0(func_801BD464, 0x4001, 0);
    func_800015C0(func_801ADBF8, 0x4010, 0);
    func_800015C0(func_801AE0F0, 0x4020, 1);
    func_800015C0(func_801B0404, 0x4030, 1);
    M2C_FIELD(D_800DB5D0, s16 *, 0x120) = 5;
    M2C_FIELD(D_800DB5D0, s16 *, 0x122) = 2;
    M2C_FIELD(D_800DB5D0, s32 *, 0x124) = (s32) ((D_80093790 * 0xC) + D_801C10DC);
    func_8000D0B8(0xFF, 0xFF, 0xFF, 0x10);
    M2C_FIELD(D_800DB5D0, s32 *, 0) = func_801B05CC;
}
