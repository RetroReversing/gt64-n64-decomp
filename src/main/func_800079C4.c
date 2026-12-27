#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 func_8004BA80(s32 arg0, void *arg1);
extern void *D_800DB250;

void func_800079C4(void **arg0) {
    s32 temp;
    void **next;

    temp = func_8004BA80(1, arg0);
    next = arg0[0];
    if (next != NULL) {
        next[1] = arg0[1];
    }
    if (arg0[1] != NULL) {
        ((void **)arg0[1])[0] = arg0[0];
    } else {
        D_800DB250 = arg0[0];
    }
    func_8004BA80(temp, arg0);
}

