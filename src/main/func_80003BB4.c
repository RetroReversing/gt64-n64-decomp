#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void **D_800DB5D0;
extern s8 D_800E8835;
extern s16 D_800E884C;
extern int func_80003C60;
extern int func_80003D18;
extern int func_80005AD4;

void func_8000BFE8(void);
void func_800017B4(int, int);

void func_80003BB4(void) {
    if (D_800E8835 == 2) {
        func_8000BFE8();
        func_800017B4(0x4000, 0x4FFF);
        if (D_800E884C != 6) {
            *D_800DB5D0 = &func_80003D18;
        } else {
            *D_800DB5D0 = &func_80003C60;
        }
    }
    if (D_800E8835 == -2) {
        *D_800DB5D0 = &func_80005AD4;
    }
}
