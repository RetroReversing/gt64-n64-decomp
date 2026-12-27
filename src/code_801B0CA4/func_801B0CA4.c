#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void *v[5]; } A;
extern A D_801C1114;
void func_8000CE80(void *, s32, s32, s32, s32, s32);

void func_801B0CA4(s32 x, s32 n, s32 sel, s32 y, s32 z, u16 c) {
    s32 i;
    A a = D_801C1114;

    for (i = 0; i <= n; i++) {
        if (i == sel) {
            func_8000CE80(a.v[i], y, z, 0xD, x + 3, c);
        } else {
            func_8000CE80(a.v[i], y, z, 0xD, 2, c);
        }
        y += 8;
    }
}

