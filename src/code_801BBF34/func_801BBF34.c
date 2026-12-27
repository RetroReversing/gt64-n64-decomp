#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern u16 D_800F1410;
extern void * D_800DB5D0;
void func_801A2824(void);
void func_801BBFB8(void);

M2C_UNK func_800015C0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_8000D104(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80042480(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

void func_801BBF34(void) {
    if (D_800F1410 & 0xC000) {
        func_80042480(4, 1, 0x80);
        M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 0x10;
        func_800015C0(&func_801A2824, 0x4FFF, 1);
        func_8000D104(0xFF, 0xFF, 0xFF, 0x10);
        M2C_FIELD(D_800DB5D0, s32 *, 0) = &func_801BBFB8;
    }
}
