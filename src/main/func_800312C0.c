#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 func_800312C0(s32 arg0, s32 arg1) {
    s32 masked_a;
    s32 masked_b;
    s32 hi_a;
    s32 hi_b;
    s32 lo_a;
    s32 lo_b;
    u32 part1;
    s32 part2;

    masked_a = arg0 & 0xFFFFFF00;
    masked_b = arg1 & 0xFFFFFF00;
    hi_a = (s32)masked_a >> 8;
    lo_a = arg0 & 0xFF;
    hi_b = (s32)masked_b >> 8;
    lo_b = arg1 & 0xFF;
    part1 = (((u32) hi_a * (u32) hi_b) << 8) + (lo_a * hi_b);
    part2 = ((s32)(lo_a * lo_b) >> 8) + (hi_a * lo_b);
    return (s32) ((u32) part1 + (u32) part2);
}

