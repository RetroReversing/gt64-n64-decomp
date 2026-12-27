#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern u8 * D_800DB5D0;
extern void func_801A567C(void);

void func_801A5654(void) {
    u8 *temp_v0;

    temp_v0 = D_800DB5D0;
    if (temp_v0[0x151] == 0) {
        *(void **)temp_v0 = &func_801A567C;
    }
}
