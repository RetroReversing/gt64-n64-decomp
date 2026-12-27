#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void * D_800DB5D0;
extern u8 D_801C9A50[];
void func_801BF958(void);
void func_801BFA10(void);
void func_801BF788(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

void func_8000E04C(void *); /* matched callee */
M2C_UNK func_800015C0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

void func_801BF6F8(void) {
    void *temp_v0;

    func_8000E04C((void *)D_801C9A50);
    M2C_FIELD(D_800DB5D0, s16 *, 0x76) = 0xF6;
    temp_v0 = D_800DB5D0;
    M2C_FIELD(temp_v0, u8 *, 0x118) = (u8) (M2C_FIELD(temp_v0, u8 *, 0x118) | 0x80);
    func_800015C0(func_801BF958, 0x11, 1);
    func_800015C0(func_801BFA10, 0x12, 1);
    M2C_FIELD(D_800DB5D0, s16 *, 0x120) = 0;
    M2C_FIELD(D_800DB5D0, s32 *, 0) = func_801BF788;
}
