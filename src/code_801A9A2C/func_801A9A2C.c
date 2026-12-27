#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
void func_801A9B2C(void);
void func_801A9FA4(void);
extern u8 D_8011A5A0[];
void func_801C04E0(void);

M2C_UNK func_800015C0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_8000C198(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

void func_801A9A2C(void) {
    func_800015C0(&func_801A9B2C, 0x4B10, 1);
    func_800015C0(&func_801A9FA4, 0x4B20, 1);
    func_8000C198(&D_8011A5A0, &func_801C04E0, 1);
}
