#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s32 * D_800DB5D0;
void func_801BDFAC(void);
void func_801BD85C(void);

M2C_UNK func_800015C0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_8000D0B8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_801BD808(void) {
    func_800015C0(&func_801BDFAC, 0x4100, 1);
    func_8000D0B8(0xFF, 0xFF, 0xFF, 0x10);
    *D_800DB5D0 = &func_801BD85C;
}
