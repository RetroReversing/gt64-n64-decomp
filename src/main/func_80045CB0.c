#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s32 D_8019C698;
extern u8 *D_8019E9AC;

s32 func_80045CB0(s32 arg0, u8 arg1) {
    s32 i;
    s32 count;
    u8 *p;

    if (arg0 == 0) {
        return 0;
    }
    p = D_8019E9AC;
    count = 0;
    i = 0;
    if (D_8019C698 > 0) {
        do {
            i += 1;
            if (arg0 == *(s32 *)(p + 0x14)) {
                *(s8 *)(p + 0xF4) = arg1;
                count += 1;
            }
            p += 0x120;
        } while (i < D_8019C698);
    }
    return count;
}

