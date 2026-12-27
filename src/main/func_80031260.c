#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
s32 func_80031260(s32 arg0, s32 arg1) {
    s32 masked_a;
    s32 masked_b;
    s32 hi_a;
    s32 hi_b;
    s32 lo_a;
    s32 lo_b;
    u32 part1;
    s32 part2;

    masked_a = arg0 & 0xFFFFF01E;
    masked_b = arg1 & 0xFFFFF01E;
    hi_a = (s32)masked_a >> 12;
    lo_a = arg0 & 0xFFF;
    hi_b = (s32)masked_b >> 12;
    lo_b = arg1 & 0xFFF;
    part1 = (((u32) hi_a * (u32) hi_b) << 12) + (lo_a * hi_b);
    part2 = ((s32)(lo_a * lo_b) >> 12) + (hi_a * lo_b);
    return (s32) ((u32) part1 + (u32) part2);
}

