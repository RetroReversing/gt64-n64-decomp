#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s32 D_800DB5D0;
extern s16 D_80162CA0;
void func_8000DEA8(s32);
void func_8000BFFC(void);

void func_801AD0D8(void) {
    *(s8 *)((s8 *)D_800DB5D0 + 0x83) = (s8)D_80162CA0;
    func_8000DEA8(1);
    func_8000BFFC();
}
