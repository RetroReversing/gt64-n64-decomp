#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 D_8015FC0C;
extern void * D_800DB5D0;
void func_801B0EA4(void);

void func_801B0E70(void) {
    if (D_8015FC0C == 0) {
        M2C_FIELD(D_800DB5D0, s16 *, 0x120) = 0;
        M2C_FIELD(D_800DB5D0, s32 *, 0) = &func_801B0EA4;
    }
}
