#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern void * D_800DB5D0;
void func_801B109C(void);

M2C_UNK func_8000D104(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_801B1044(void) {
    void *temp_v0;

    temp_v0 = D_800DB5D0;
    if (M2C_FIELD(temp_v0, u16 *, 0x120) == 1) {
        M2C_FIELD(temp_v0, u16 *, 0x120) = 0U;
        func_8000D104(0xFF, 0xFF, 0xFF, 0x10);
        M2C_FIELD(D_800DB5D0, s32 *, 0) = &func_801B109C;
    }
}
