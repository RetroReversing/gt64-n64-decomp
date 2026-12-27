#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s32 **D_800DB5D0;
extern s16 D_800E8888;
extern void func_80002B5C(void);
extern void func_80002D04(void);

void func_80002C80(void) {
    s32 temp;

    if (D_800E8888 == 0) {
        *D_800DB5D0 = (s32 *)func_80002B5C;
        return;
    }
    if (D_800E8888 >= 0) {
        return;
    }
    temp = -D_800E8888;
    switch (temp) {
    case 1:
        *D_800DB5D0 = (s32 *)func_80002B5C;
        break;
    case 4:
    case 11:
        *D_800DB5D0 = (s32 *)func_80002D04;
        break;
    }
}

