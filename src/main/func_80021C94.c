#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 func_80021A58(s32, u8 *);
extern u8 *D_800DB5D0;
extern s32 D_8015FD3C;
extern s32 func_80021CD8;

void func_80021C94(void) {
    func_80021A58(D_8015FD3C, D_800DB5D0 + 0x120);
    *(s32 *) D_800DB5D0 = (s32) &func_80021CD8;
}

