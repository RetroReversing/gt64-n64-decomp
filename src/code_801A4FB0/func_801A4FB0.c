#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern void * D_800DB5D0;
void func_801AC90C(void);
void func_801A5064(void);

void func_801A2B50(void); /* matched callee */
void func_801A9570(void); /* matched callee */
M2C_UNK func_800015C0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

void func_801A4FB0(void) {
    void *temp_v0;

    func_800015C0(&func_801AC90C, 0x4080, 1);
    M2C_FIELD(D_800DB5D0, s16 *, 0x152) = 0x123;
    M2C_FIELD(D_800DB5D0, s8 *, 0x151) = 1;
    func_801A9570();
    M2C_FIELD(D_800DB5D0, s32 *, 0x164) = 0x120;
    temp_v0 = D_800DB5D0;
    M2C_FIELD(temp_v0, f64 *, 0x140) = (f64) (M2C_FIELD(temp_v0, f64 *, 0x140) + 288.0);
    M2C_FIELD(D_800DB5D0, f64 *, 0x148) = 16.0;
    M2C_FIELD(D_800DB5D0, s32 *, 0) = &func_801A5064;
    func_801A2B50();
}
