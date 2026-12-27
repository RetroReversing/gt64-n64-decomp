#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s16 D_8015FC68;
extern void * D_800DB5D0;
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

M2C_UNK func_801B8F74();                            /* extern */

void func_801B8F10(void) {
    if (D_8015FC68 < 4) {
        M2C_FIELD(D_800DB5D0, s16 *, 0x120) = 0;
    } else {
        M2C_FIELD(D_800DB5D0, s16 *, 0x120) = 3;
    }
    func_801B8F74();
    M2C_FIELD(D_800DB5D0, s32 *, 0) = func_801B8F74;
}
