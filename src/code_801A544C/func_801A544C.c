#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 D_8015FC0C;
extern void * D_800DB5D0;
extern s16 D_80162D7A;
extern s16 D_80162D7C;
void func_801B3ED0(void);
void func_801A54D8(void);

M2C_UNK func_800015C0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_800017B4(u16, u16);                    /* extern */

void func_801A544C(void) {
    void *temp_v0;

    if (D_8015FC0C == -4) {
        func_800017B4(0x4080U, 0x4081U);
        temp_v0 = D_800DB5D0;
        func_800017B4(M2C_FIELD(temp_v0, u16 *, 0x158), M2C_FIELD(temp_v0, u16 *, 0x15A));
        D_80162D7A = 2;
        D_80162D7C = 0;
        func_800015C0(&func_801B3ED0, 0x6000, 1);
        M2C_FIELD(D_800DB5D0, s32 *, 0) = &func_801A54D8;
    }
}
