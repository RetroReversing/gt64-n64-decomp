#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern s32 eventTimerTarget;
extern u16 gLeaderSlot;
extern void func_8001FC68(void);
s16 findNearestTrackNode(s16 *, f64, f64);
void retainTrackSegmentGroup(s32);
void updateTargetByKind(void *);

/* Variant of beginEventTimerTrackTracking: binds the event timer to its target, snaps the target to the nearest track node, resets the leader slot, and switches to the next update state. */ void func_8001FBBC(void) {
    u8 *track;

    eventTimerTarget = *(s32 *)(gEventTimer + 0xC);
    track = *(u8 **)(gEventTimer + 0x120);
    updateTargetByKind(track);
    *(s16 *)(track + 0x54) = findNearestTrackNode((s16 *)(gEventTimer + 0x134), *(f64 *)(track + 0x8), *(f64 *)(track + 0x18));
    retainTrackSegmentGroup(*(s16 *)(track + 0x54));
    *(s16 *)(gEventTimer + 0x15C) = *(s16 *)(track + 0x54);
    gLeaderSlot = 0xFFFF;
    *(s16 *)(gEventTimer + 0x134) = 0;
    *(void **)gEventTimer = func_8001FC68;
}
