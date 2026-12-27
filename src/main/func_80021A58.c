#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern char D_800AAAC0[];
extern void func_80021880(s32, s32);
extern s32 sprintf(char *, char *);

void func_80021A58(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        sprintf((char *)arg1, D_800AAAC0);
        return;
    }
    func_80021880(arg0, arg1);
}
