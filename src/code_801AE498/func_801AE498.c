#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s32 **D_800DB5D0;
extern s8 D_800E8835;
extern s32 func_8000172C;
void func_800017B4(s32, s32);

void func_801AE498(void) {
    D_800E8835 = 0x1E;
    func_800017B4(0x4000, 0x4FFF);
    *D_800DB5D0 = &func_8000172C;
}
