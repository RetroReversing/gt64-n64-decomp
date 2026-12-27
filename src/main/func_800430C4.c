#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void func_80043044(s16);

void func_800430C4(void) {
    s32 var_s0;
    s32 var_s1;

    var_s0 = 0;
    var_s1 = 0;
    do {
        func_80043044((s16)var_s1);
        var_s0 = var_s0 + 1;
        var_s1 = var_s0 & 0xFFFF;
        var_s0 = var_s1;
    } while (var_s1 < 2);
}

