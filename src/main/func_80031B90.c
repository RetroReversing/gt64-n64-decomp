#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern char D_80162E20[];

void *func_80031B90(s16 arg0) {
    arg0 = (s16) (arg0 - 1);
    if (arg0 < 0) {
        arg0 = 0;
    }
    if (arg0 >= 8) {
        arg0 = 0;
    }
    return D_80162E20 + (arg0 * 0x3F0);
}

