#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void * D_800DB5D0;
void func_801B29F8(void);
void func_801AD07C(void);
void func_801B2A54(void);
void func_801B5A6C(void);
void func_801B5BA0(void);
void func_801B5CD4(void);
void func_801B69F4(void);
void func_801B6A1C(void);
void func_801B6A48(void);
void func_801B6A74(void);
void func_801B4E20(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

M2C_UNK func_800015C0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_8000D0B8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_801B4CE4(void) {
    func_800015C0(func_801B29F8, 0x6001, 0);
    func_800015C0(func_801AD07C, 0x6002, 0);
    func_800015C0(func_801B2A54, 0x6003, 0);
    func_800015C0(func_801B5A6C, 0x6004, 1);
    func_800015C0(func_801B5BA0, 0x6005, 1);
    func_800015C0(func_801B5CD4, 0x6006, 1);
    func_800015C0(func_801B69F4, 0x6011, 1);
    func_800015C0(func_801B6A1C, 0x6012, 1);
    func_800015C0(func_801B6A48, 0x6013, 1);
    func_800015C0(func_801B6A74, 0x6014, 1);
    M2C_FIELD(D_800DB5D0, s16 *, 0x74) = 0;
    M2C_FIELD(D_800DB5D0, s16 *, 0x148) = 0;
    M2C_FIELD(D_800DB5D0, s16 *, 0x14A) = -1;
    M2C_FIELD(D_800DB5D0, s16 *, 0x14C) = 2;
    func_8000D0B8(0xFF, 0xFF, 0xFF, 0x10);
    M2C_FIELD(D_800DB5D0, s32 *, 0) = func_801B4E20;
}
