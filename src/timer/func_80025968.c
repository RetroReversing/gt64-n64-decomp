#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 retainTrackSegment();
extern char gTrackSegmentSlots[];
extern u16 gTrackSegRangeA;
extern u16 gTrackNeighborCountB;

/* Retains every track segment ID in the table row for arg0, one per u16 entry, up to the count held in gTrackSegRangeA + gTrackNeighborCountB. */ void func_80025968(s32 arg0) {
    s32 i;
    char *entry;

    entry = (arg0 * 2) + gTrackSegmentSlots;
    i = 0;
    if ((gTrackSegRangeA + gTrackNeighborCountB + 1) > 0) {
        do {
            retainTrackSegment(*(u16 *)entry);
            i += 1;
            entry += 2;
        } while ((gTrackSegRangeA + gTrackNeighborCountB) >= i);
    }
}

