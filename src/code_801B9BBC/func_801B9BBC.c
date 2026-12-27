#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s32 * D_800DB5D0;
void func_801BD464(void);
void func_801AD07C(void);
void func_801BD3A4(void);
void func_801BA060(void);
void func_801B9C4C(void);

M2C_UNK func_800015C0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_8000D0B8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_801B9BBC(void) {
    func_800015C0(&func_801BD464, 0x4001, 1);
    func_800015C0(&func_801AD07C, 0x4002, 1);
    func_800015C0(&func_801BD3A4, 0x4800, 1);
    func_800015C0(&func_801BA060, 0x4810, 1);
    func_8000D0B8(0xFF, 0xFF, 0xFF, 0x10);
    *D_800DB5D0 = &func_801B9C4C;
}
