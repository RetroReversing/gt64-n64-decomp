#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern u16 D_800F1410;
extern s8 D_800E8835;
extern s32 * D_800DB5D0;
extern u8 D_8000172C[];

M2C_UNK func_8000BFFC();                            /* extern */
M2C_UNK func_8000DEA8(M2C_UNK);                     /* extern */

void func_801BF900(void) {
    if (D_800F1410 & 0x4000) {
        D_800E8835 = -9;
        *D_800DB5D0 = &D_8000172C;
    }
    func_8000DEA8(1);
    func_8000BFFC();
}
