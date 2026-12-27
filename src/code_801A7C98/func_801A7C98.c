#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void * D_800DB5D0;
void func_801A7A5C(void);
extern u8 D_801C08E0[];
void func_801C07B4(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

void func_8000E04C(void *); /* matched callee */
M2C_UNK func_800015C0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_801A7B80();                            /* extern */

void func_801A7C98(void) {
    func_800015C0(func_801A7A5C, 0x4880, 1);
    func_8000E04C((void *)D_801C08E0);
    M2C_FIELD(D_800DB5D0, s16 *, 0x122) = 7;
    M2C_FIELD(D_800DB5D0, s32 *, 0x128) = func_801C07B4;
    func_801A7B80();
}
