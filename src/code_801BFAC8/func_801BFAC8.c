#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s16 D_8015FC0C;
extern void * D_800DB5D0;
extern u8 D_801C9A8C[];
void func_801BFB90(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

void func_8000E04C(void *); /* matched callee */
void func_801BFAC8(void) {
    void *temp_v0;

    D_8015FC0C = 0;
    func_8000E04C((void *)D_801C9A8C);
    M2C_FIELD(D_800DB5D0, s16 *, 0x76) = 0xFA;
    temp_v0 = D_800DB5D0;
    M2C_FIELD(temp_v0, u8 *, 0x118) = (u8) (M2C_FIELD(temp_v0, u8 *, 0x118) | 0x80);
    M2C_FIELD(D_800DB5D0, s32 *, 0) = func_801BFB90;
}
