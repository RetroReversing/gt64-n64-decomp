#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern void * D_800DB5D0;
void func_801A64EC(void);
void func_801C0680(void);
void func_801C0694(void);
void func_801C06A8(void);
void func_801C06BC(void);

void *func_800015C0(M2C_UNK, M2C_UNK, M2C_UNK);     /* extern */

void func_801A6790(void) {
    M2C_FIELD(func_800015C0(&func_801A64EC, 0x4010, 1), s32 *, 0x120) = &func_801C0680;
    M2C_FIELD(func_800015C0(&func_801A64EC, 0x4011, 1), s32 *, 0x120) = &func_801C0694;
    M2C_FIELD(func_800015C0(&func_801A64EC, 0x4012, 1), s32 *, 0x120) = &func_801C06A8;
    M2C_FIELD(func_800015C0(&func_801A64EC, 0x4013, 1), s32 *, 0x120) = &func_801C06BC;
    M2C_FIELD(D_800DB5D0, s8 *, 0x150) = 0;
}
