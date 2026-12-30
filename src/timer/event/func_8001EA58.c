#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 *gEventTimerSharedTrack;
extern s32 eventTimerTarget;
extern u16 gLeaderSlot;
extern void func_8001EB28(void);
s16 findNearestTrackNode(s16 *, f64, f64);
void retainTrackSegmentGroup(s32);
void updateTargetByKind(void *);

/* Starts tracking the event timer's target: sets up its track, initial position and timer values, then switches to the tracking update. */
void func_8001EA58(void) {
    u8 *track;

    eventTimerTarget = *(s32 *)(gEventTimer + 0xC);
    track = gEventTimerSharedTrack;
    *(u8 **)(gEventTimer + 0x120) = track;

    updateTargetByKind(track);
    *(s16 *)(track + 0x54) = findNearestTrackNode((s16 *)(gEventTimer + 0x134), *(f64 *)(track + 0x8), *(f64 *)(track + 0x18));
    retainTrackSegmentGroup(*(s16 *)(track + 0x54));
    *(s16 *)(gEventTimer + 0x15C) = *(s16 *)(track + 0x54);
    gLeaderSlot = 0xFFFF;
    *(int *)((char *)(*(int *)((char *)&gEventTimer + 0x0)) + 0x1c) = 0xC350;
    *(float *)((char *)(*(int *)((char *)&gEventTimer + 0x0)) + 0x130) = 0.0f;
    *(s16 *)(gEventTimer + 0x16C) = 0x100;
    *(void **)gEventTimer = func_8001EB28;
}
