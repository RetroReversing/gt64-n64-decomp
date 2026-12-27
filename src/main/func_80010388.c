#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void func_8000BFFC(void);
extern void func_8000DEA8(s32);
extern void *D_800DB5D0;
extern void func_800103F0(void);

void func_80010388(void) {
    s32 var_v0;

    var_v0 = *((u8 *)D_800DB5D0 + 0x84);
    var_v0 += 8;
    if (var_v0 >= 0xFF) {
        *((s32 *)((s8 *)D_800DB5D0 + 0x1C)) = 0x4E20;
        *((void **)((s8 *)D_800DB5D0)) = func_800103F0;
        var_v0 = 0xFF;
    }
    *((u8 *)D_800DB5D0 + 0x84) = (u8)var_v0;
    func_8000DEA8(1);
    func_8000BFFC();
}

