#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 func_800258A0();
extern char D_80161F68[];
extern u16 D_80162668;
extern u16 D_8016266A;

void func_80025968(s32 arg0) {
    s32 var_s1;
    char *var_s0;

    var_s0 = (arg0 * 2) + D_80161F68;
    var_s1 = 0;
    if ((D_80162668 + D_8016266A + 1) > 0) {
        do {
            func_800258A0(*(u16 *)var_s0);
            var_s1 += 1;
            var_s0 += 2;
        } while ((D_80162668 + D_8016266A) >= var_s1);
    }
}

