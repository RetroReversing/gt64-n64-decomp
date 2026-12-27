#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s16 D_801C0550[];
extern s16 D_800E8858[];
extern s32 D_800E8830;
s32 func_80048F80(void);

void func_801A4864(s32 a0) {
    s32 i = (func_80048F80() + D_800E8830) & 0xF;

    while (D_801C0550[i] == -1) {
        i = (i + 1) & 0xF;
    }
    D_800E8858[a0] = D_801C0550[i];
    D_801C0550[i] = -1;
}

