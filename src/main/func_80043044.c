#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 func_80045A1C(s32 arg0, s32 arg1);
extern u8 D_80199FF0[];

s32 func_80043044(s16 arg0) {

    
    if ((*(u32 *)((D_80199FF0 + arg0 * 0x1C) + 0x60) >> 31) == 0) {
        return -1;
    }
    *(u8 *)((D_80199FF0 + arg0 * 0x1C) + 0x60) = *(u8 *)((D_80199FF0 + arg0 * 0x1C) + 0x60) & 0xFF7F;
    if (*(s32 *)((D_80199FF0 + arg0 * 0x1C) + 0x70) != 0) {
        func_80045A1C(*(s32 *)((D_80199FF0 + arg0 * 0x1C) + 0x70), 0);
        *(s32 *)((D_80199FF0 + arg0 * 0x1C) + 0x70) = 0;
    }
    return 0;
}

