#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *D_800DB5D0;
extern s8 D_800E8835;
void func_8000BFFC(void);
void func_8000DEA8(s32);
void func_800423F0(void);
void func_80042A88(void);
void func_80043260(s32);
void func_800432AC(s32, s32);
extern void func_8003F764(void);

void func_8003F6C4(void) {
    s32 var_s0;

    var_s0 = ((u8 *)D_800DB5D0)[0x84] - 1;
    if (var_s0 <= 0) {
        var_s0 = 0;
        func_800423F0();
        func_80042A88();
        D_800E8835 = -8;
        *(void **)D_800DB5D0 = func_8003F764;
    } else {
        func_80043260((var_s0 & 0xFF) & 0xFF);
        func_800432AC(0x14, (var_s0 & 0xFF));
    }
    ((u8 *)D_800DB5D0)[0x84] = (u8)var_s0;
    func_8000DEA8(1);
    func_8000BFFC();
}

