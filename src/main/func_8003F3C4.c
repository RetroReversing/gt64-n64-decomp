#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern char D_80094C58[];
extern s16 D_80094CE0[];

void *func_8003F3C4(s16 arg0) {
    s16 v;

    v = D_80094CE0[arg0];
    if (v == 0) {
        return NULL;
    }
    return D_80094C58 + (v * 8) - 8;
}

