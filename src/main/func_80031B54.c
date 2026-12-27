#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_80158B64 in CASTLEVANIA (100% similar) by autopilot */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern u32 D_800927C0;

s32 func_80031B54(void) {
    u32 temp_t8;

    D_800927C0 = (D_800927C0 * 0x41C64E6D) + 0x3039;
    return (D_800927C0 >> 0x10) & 0x7FFF;
}

