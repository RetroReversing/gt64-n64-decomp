#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s32 * D_800DB5D0;
void func_801BDB48(void);
void func_801BDB7C(void);
void func_801BDBB0(void);
void func_801BDE2C(void);
void func_801BDE60(void);
void func_801BDE94(void);
void func_801BE050(void);

M2C_UNK func_800015C0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

void func_801BDFAC(void) {
    func_800015C0(&func_801BDB48, 0x4111, 1);
    func_800015C0(&func_801BDB7C, 0x4112, 1);
    func_800015C0(&func_801BDBB0, 0x4113, 1);
    func_800015C0(&func_801BDE2C, 0x4121, 1);
    func_800015C0(&func_801BDE60, 0x4122, 1);
    func_800015C0(&func_801BDE94, 0x4123, 1);
    *D_800DB5D0 = &func_801BE050;
}
