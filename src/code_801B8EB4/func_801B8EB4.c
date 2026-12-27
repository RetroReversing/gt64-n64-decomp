#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 D_8015FC0C;
extern s8 D_800E8835;
extern s32 * D_800DB5D0;
extern u8 D_8000172C[];

M2C_UNK func_800017B4(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_800423F0();                            /* extern */

void func_801B8EB4(void) {
    if (D_8015FC0C == -4) {
        func_800423F0();
        D_800E8835 = -6;
        func_800017B4(0x4000, 0x4FFF);
        *D_800DB5D0 = &D_8000172C;
    }
}
