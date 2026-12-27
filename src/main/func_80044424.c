#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s16 D_800F1398[];
extern s32 D_8019A0A0[];
extern char D_8019A0B0[];

s32 func_80044424(s16 arg0, void **arg1) {
    arg0 = D_800F1398[arg0];
    *arg1 = D_8019A0B0 + arg0 * 0x68;
    return D_8019A0A0[arg0];
}

