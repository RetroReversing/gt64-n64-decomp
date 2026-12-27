#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void * D_800DB5D0;
extern s32 D_80162D0C;
extern u8 D_80162CA4[];
void func_801A37C0(void);
void func_801ACC70(void);
void func_801A4070(void);
void func_801A31FC(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

M2C_UNK func_800015C0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_801A2760(M2C_UNK, M2C_UNK);            /* extern */
s32 func_801A27B8(M2C_UNK);                         /* extern */

void func_801A36E0(void) {
    s32 temp_v0;

    func_801A2760(D_80162CA4, 1);
    temp_v0 = func_801A27B8(0);
    if (temp_v0 > 0) {
        M2C_FIELD(D_800DB5D0, s16 *, 0x158) = 0x4300;
        M2C_FIELD(D_800DB5D0, s16 *, 0x15A) = 0x43FF;
        D_80162D0C = func_801A37C0;
        func_800015C0(func_801ACC70, 0x4080, 1);
        M2C_FIELD(D_800DB5D0, s16 *, 0x154) = 1;
        M2C_FIELD(D_800DB5D0, s16 *, 0x156) = 0x12E;
        M2C_FIELD(D_800DB5D0, s32 *, 0) = func_801A4070;
        return;
    }
    if (temp_v0 < 0) {
        M2C_FIELD(D_800DB5D0, s16 *, 0x158) = 0x4300;
        M2C_FIELD(D_800DB5D0, s16 *, 0x15A) = 0x43FF;
        M2C_FIELD(D_800DB5D0, s32 *, 0) = func_801A31FC;
    }
}
