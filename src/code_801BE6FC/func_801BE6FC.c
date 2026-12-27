#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 D_8015FC0C;
extern s32 * D_800DB5D0;
void func_801BE744(void);

M2C_UNK func_8000BFFC();                            /* extern */
M2C_UNK func_8000DEA8(M2C_UNK);                     /* extern */

void func_801BE6FC(void) {
    if (D_8015FC0C == 0) {
        *D_800DB5D0 = &func_801BE744;
    }
    func_8000DEA8(1);
    func_8000BFFC();
}
