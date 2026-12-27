#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s32 * D_800DB5D0;
void func_801BD400(void);
void func_801BAB8C(void);
void func_801BABD4(void);
void func_801BAC08(void);
void func_801BAC3C(void);
void func_801BAC70(void);
void func_801BACA4(void);
void func_801BACD8(void);
void func_801BAD0C(void);
void func_801B9E10(void);

M2C_UNK func_800015C0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_8000D0B8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_801B9D1C(void) {
    func_800015C0(&func_801BD400, 0x4800, 0);
    func_800015C0(&func_801BAB8C, 0x4810, 1);
    func_800015C0(&func_801BABD4, 0x4820, 1);
    func_800015C0(&func_801BAC08, 0x4830, 1);
    func_800015C0(&func_801BAC3C, 0x4840, 1);
    func_800015C0(&func_801BAC70, 0x4850, 1);
    func_800015C0(&func_801BACA4, 0x4860, 1);
    func_800015C0(&func_801BACD8, 0x4870, 1);
    func_800015C0(&func_801BAD0C, 0x4880, 1);
    func_8000D0B8(0xFF, 0xFF, 0xFF, 0x10);
    *D_800DB5D0 = &func_801B9E10;
}
