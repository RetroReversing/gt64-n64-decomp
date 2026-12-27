#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern u16 D_800F1410;
extern void * D_800DB5D0;
extern s8 D_800E8835;
extern u8 D_8000172C[];

M2C_UNK func_800017B4(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_8000BFFC();                            /* extern */
M2C_UNK func_8000DEA8(M2C_UNK);                     /* extern */

void func_801BFBB8(void) {
    if (D_800F1410 & 0xD000) {
        if (M2C_FIELD(D_800DB5D0, s16 *, 0x120) == 0) {
            D_800E8835 = 9;
        } else {
            D_800E8835 = -9;
        }
        func_800017B4(0x10, 0x1F);
        M2C_FIELD(D_800DB5D0, s32 *, 0) = &D_8000172C;
    }
    func_8000DEA8(1);
    func_8000BFFC();
}
