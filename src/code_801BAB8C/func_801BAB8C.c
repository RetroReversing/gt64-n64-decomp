#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s32 * D_800DB5D0;
void func_801BAD40(void);
void func_801BAE10(void);

M2C_UNK func_800015C0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_801BA9FC(M2C_UNK);                     /* extern */

void func_801BAB8C(void) {
    func_800015C0(&func_801BAD40, 0x481F, 1);
    func_801BA9FC(0);
    *D_800DB5D0 = &func_801BAE10;
}
