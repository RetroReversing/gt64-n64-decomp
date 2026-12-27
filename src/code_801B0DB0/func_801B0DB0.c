#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern void * D_800DB5D0;
extern u16 D_800E8850;
void func_801B0C48(void);
void func_801AD07C(void);
void func_801AE014(void);
void func_801B19DC(void);
void func_801B0E70(void);

M2C_UNK func_800015C0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_8000D0B8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_801B0DB0(void) {
    M2C_FIELD(D_800DB5D0, s16 *, 0x22) = 0;
    M2C_FIELD(D_800DB5D0, u16 *, 0x74) = (u16) D_800E8850;
    func_800015C0(&func_801B0C48, 0x4802, 0);
    func_800015C0(&func_801AD07C, 0x4803, 0);
    func_800015C0(&func_801AE014, 0x4804, 1);
    func_800015C0(&func_801B19DC, 0x4810, 1);
    M2C_FIELD(D_800DB5D0, s16 *, 0x120) = 0xFF;
    func_8000D0B8(0xFF, 0xFF, 0xFF, 0x10);
    M2C_FIELD(D_800DB5D0, s32 *, 0) = &func_801B0E70;
}
