#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 D_8015FC0C;
extern s32 D_8015FC40;
extern s16 D_801CB11A;
extern s32 * D_800DB5D0;
void func_801B0830(void);
void func_801B0640(void);

M2C_UNK func_801AE568();                            /* extern */

void func_801B05CC(void) {
    func_801AE568();
    if (D_8015FC0C == 0) {
        if (D_8015FC40 <= 0) {
            D_801CB11A = 2;
            *D_800DB5D0 = &func_801B0830;
        } else {
            *D_800DB5D0 = &func_801B0640;
        }
    }
}
