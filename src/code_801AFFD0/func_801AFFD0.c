#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 D_80162D7C;
extern u8 D_800DB5D0[];
void func_801AFC18(void);
void func_801AFFD0(void) {
    if (D_80162D7C == -1) {
        D_80162D7C = 0;
        *(*(void (***)(void))&D_800DB5D0) = func_801AFC18;
    }
}
