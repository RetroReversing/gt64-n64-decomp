#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void * D_800DB5D0;
extern s16 D_801CB102;
void func_801AC90C(void);
void func_801ABDF0(void);
void func_801A3FFC(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

void func_801A2B50(void); /* matched callee */
M2C_UNK func_800015C0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

void func_801A3F28(void) {
    void *temp_v0;

    func_800015C0(func_801AC90C, 0x4080, 1);
    M2C_FIELD(D_800DB5D0, s16 *, 0x152) = 0x121;
    M2C_FIELD(D_800DB5D0, s8 *, 0x151) = 1;
    temp_v0 = D_800DB5D0;
    M2C_FIELD(temp_v0, f64 *, 0x140) = (f64) (M2C_FIELD(temp_v0, f64 *, 0x140) + 288.0);
    M2C_FIELD(D_800DB5D0, s32 *, 0x164) = 0x120;
    M2C_FIELD(D_800DB5D0, f64 *, 0x148) = 16.0;
    D_801CB102 = 0;
    func_800015C0(func_801ABDF0, 0x4501, 1);
    M2C_FIELD(D_800DB5D0, s16 *, 0x162) = 0;
    M2C_FIELD(D_800DB5D0, s32 *, 0) = func_801A3FFC;
    func_801A2B50();
}
