#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern u16 D_800E8882;
extern s32 * D_800DB5D0;
void func_801AF3F4(void);
void func_801AF1A4(void);

M2C_UNK func_8000D104(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_801AE568();                            /* extern */

void func_801AF138(void) {
    func_801AE568();
    if (D_800E8882 != 0) {
        func_8000D104(0xFF, 0xFF, 0xFF, 0x10);
        *D_800DB5D0 = &func_801AF3F4;
        return;
    }
    *D_800DB5D0 = &func_801AF1A4;
}
