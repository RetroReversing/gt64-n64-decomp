#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 func_80029A4C();
s32 func_8002A59C();
extern void *D_800DB5D0;
extern char D_80162758[];
extern s32 func_8002A860;

void func_8002A7EC(void) {
    void *temp_a0;

    temp_a0 = (*(u16 *)((char *)D_800DB5D0 + 0x22) * 0xA8) - 0xA8 + D_80162758;
    if (func_80029A4C(temp_a0) != 0) {
        *(s32 **)D_800DB5D0 = &func_8002A860;
    }
    func_8002A59C(temp_a0);
}

