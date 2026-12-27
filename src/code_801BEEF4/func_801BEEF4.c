#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u16 D_800DB24A;
extern s32 *D_800DB5D0;
extern void func_801BEF3C(void);
void func_801BEEF4(void) {
    D_800DB5D0[7] = D_800DB5D0[7] - D_800DB24A;
    if (D_800DB5D0[7] <= 0) {
        *D_800DB5D0 = (s32)&func_801BEF3C;
    }
}
