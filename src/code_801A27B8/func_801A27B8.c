#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u16 D_800F1410[];
void func_80042480(s32, s32, s32);

s32 func_801A27B8(s32 arg0) {
    if (D_800F1410[arg0] & 0x8000) {
        func_80042480(4, 1, 0x80);
        return 1;
    }
    if (D_800F1410[arg0] & 0x4000) {
        func_80042480(4, 0, 0x80);
        return -1;
    }
    return 0;
}

