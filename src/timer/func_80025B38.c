#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
void acquireTrackSegment(s32);
void releaseTrackSegment(s32);
extern u16 gTrackSegmentSlots[384];
extern u16 gTrackSegRangeA;
extern u16 gTrackNeighborCountB;

// Diffs the old and new neighbour lists of the current track position:
// releases segments that are only in the old list and acquires segments
// that are only in the new list.
void func_80025B38(s32 nextSet, s32 prevSet) {
    s32 i;
    s32 prevId;
    s32 nextId;
    u8 flags[0x100];
    u16 *prev;
    u16 *next;

    if (nextSet != prevSet) {
        prev = &gTrackSegmentSlots[prevSet];
        next = &gTrackSegmentSlots[nextSet];
        for (i = 0; i < gTrackSegRangeA + gTrackNeighborCountB + 1; i++) {
            prevId = *prev++;
            nextId = *next++;
            flags[prevId] = 0;
            flags[nextId] = 0;
        }
        prev = &gTrackSegmentSlots[prevSet];
        next = &gTrackSegmentSlots[nextSet];
        for (i = 0; i < gTrackSegRangeA + gTrackNeighborCountB + 1; i++) {
            prevId = *prev++;
            nextId = *next++;
            flags[prevId] += 2;
            flags[nextId] += 1;
        }
        prev = &gTrackSegmentSlots[prevSet];
        for (i = 0; i < gTrackSegRangeA + gTrackNeighborCountB + 1; i++) {
            prevId = *prev++;
            if (flags[prevId] == 2) {
                releaseTrackSegment(prevId);
            }
        }
        next = &gTrackSegmentSlots[nextSet];
        for (i = 0; i < gTrackSegRangeA + gTrackNeighborCountB + 1; i++) {
            nextId = *next++;
            if (flags[nextId] == 1) {
                acquireTrackSegment(nextId);
            }
        }
    }
}
