#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s32 D_800F1448;
extern s16 D_800E884C;
extern s16 D_8015FC38;
extern void * D_800DB5D0;
extern u8 D_801C1264[];
void func_801B2638(void);
void func_801B2780(void);
void func_801B2810(void);
void func_801B1E08(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

void func_8000E04C(void *); /* matched callee */
M2C_UNK func_800015C0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_801B18F4(M2C_UNK);                     /* extern */

void func_801B19DC(void) {
    func_8000E04C((void *)D_801C1264);
    func_800015C0(func_801B2638, 0x4820, 1);
    func_800015C0(func_801B2780, 0x4821, 1);
    if ((D_800F1448 >= 2) && (D_800E884C == 4)) {
        func_800015C0(func_801B2810, 0x4822, 1);
    }
    if (D_8015FC38 == 0x18) {
        M2C_FIELD(D_800DB5D0, s16 *, 0x142) = 0xA;
    } else {
        M2C_FIELD(D_800DB5D0, s16 *, 0x142) = 9;
    }
    func_801B18F4(0);
    M2C_FIELD(D_800DB5D0, s32 *, 0) = func_801B1E08;
}
