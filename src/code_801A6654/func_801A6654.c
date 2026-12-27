#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern void * D_800DB5D0;
extern u8 D_8000172C[];

M2C_UNK func_8000BFFC();                            /* extern */
M2C_UNK func_8000DEA8(M2C_UNK);                     /* extern */

void func_801A6654(void) {
    void *temp_v0;

    temp_v0 = D_800DB5D0;
    if (M2C_FIELD(temp_v0, f64 *, 0x40) <= -64.0) {
        M2C_FIELD(temp_v0, s32 *, 0) = &D_8000172C;
    }
    func_8000DEA8(1);
    func_8000BFFC();
}
