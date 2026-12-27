#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 D_800E884C;
extern s32 * D_800DB5D0;
void func_801A3EC0(void);

M2C_UNK func_8000D104(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_801A3E74(void) {
    D_800E884C = 6;
    func_8000D104(0xFF, 0xFF, 0xFF, 0x10);
    *D_800DB5D0 = &func_801A3EC0;
}
