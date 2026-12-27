#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 D_8015FC0C;
extern s32 * D_800DB5D0;
void func_801B9EE0(void);

M2C_UNK func_800017B4(M2C_UNK, M2C_UNK);            /* extern */

void func_801B9E98(void) {
    if (D_8015FC0C == -4) {
        func_800017B4(0x4801, 0x4FFF);
        *D_800DB5D0 = &func_801B9EE0;
    }
}
