#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u16 D_800F1410[];
extern s32 D_800F1448;

s32 func_80002518(void) {
    s32 count;
    s32 sum;
    s32 i;

    sum = 0;
    if (D_800F1448 != 0) {
        count = D_800F1448;
        if (count >= 3) {
            count = 2;
        }
        for (i = 0; i < count; i++) {
            if (D_800F1410[i] & 0x1000) {
                sum += i + 1;
            }
        }
    }
    return sum;
}

