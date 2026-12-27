#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 func_80001A24();
s32 func_800021C0();
extern s16 D_800DB244;
extern s32 **D_800DB5D0;
extern s8 D_800E8834;
extern s8 D_800E8835;
extern char D_801A2520[];
extern char D_C7920[];
extern char D_F0500[];
extern s32 func_800059EC;

void func_8000597C(void) {
    D_800E8834 = 8;
    D_800E8835 = 0;
    func_80001A24((s32)D_C7920, D_801A2520, D_F0500 - D_C7920);
    func_800021C0(3);
    D_800DB244 = 0;
    *D_800DB5D0 = &func_800059EC;
}

