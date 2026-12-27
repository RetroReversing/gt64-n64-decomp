#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
s32 func_80031200(s32 arg0, s32 arg1) {
    s32 masked_a;
    s32 masked_b;
    s32 hi_a;
    s32 hi_b;
    s32 lo_a;
    s32 lo_b;
    s32 part1;
    s32 part2;

    masked_a = arg0 & 0xFFFF0000;
    masked_b = arg1 & 0xFFFF0000;
    hi_a = (s32)masked_a >> 16;
    lo_a = arg0 & 0xFFFF;
    hi_b = (s32)masked_b >> 16;
    lo_b = arg1 & 0xFFFF;
    part1 = ((hi_a * hi_b) << 16) + (lo_a * hi_b);
    part2 = ((s32)(lo_a * lo_b) >> 16) + (hi_a * lo_b);
    return part1 + part2;
}

