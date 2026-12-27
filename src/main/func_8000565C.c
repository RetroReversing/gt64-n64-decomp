#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
u8 *func_80001A24(s32, u8 *, s32);
s32 func_800021C0();
extern s16 D_800DB244;
extern s32 **D_800DB5D0;
extern s8 D_800E8835;
extern u8 D_801A2520[];
extern char D_C7920[];
extern char D_F0500[];
extern s32 func_800056C0;

void func_8000565C(void) {
    func_80001A24((s32)D_C7920, D_801A2520, D_F0500 - D_C7920);
    func_800021C0(3);
    D_800E8835 = 0;
    D_800DB244 = 0;
    *D_800DB5D0 = &func_800056C0;
}

