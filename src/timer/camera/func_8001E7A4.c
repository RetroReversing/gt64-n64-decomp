#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[8];
    f64 x;
    u8 pad10[8];
    f64 y;
    u8 pad20[0x34];
    s16 nearest;
} NearestTrackPoint;

void *buildCameraOutput(void *);
u16 func_8001DB58(void *, void *);
s16 findNearestTrackNodeForPoint(NearestTrackPoint *);
void updateTrackNeighbors(s32, s32);
extern f64 kCameraTrackHeightOffset;
extern f64 kEventCameraNinetyDouble;
extern void *gEventTimer;

/* Updates the event timer's camera track: finds the racer's track position, snaps to the nearest track point, and sets the camera heading and elevation from the built camera output. */
void func_8001E7A4(void *racer) {
    void *camera;
    void *target;
    s32 nearestIndex;
    s32 nearestIdx;

    target = *(s32 **)((s8 *)gEventTimer + 0x120);
    *(s16 *)((s8 *)target + 0x56) = func_8001DB58(racer, target);
    nearestIdx = findNearestTrackNodeForPoint((NearestTrackPoint *)target);
    nearestIndex = nearestIdx;
    updateTrackNeighbors(nearestIdx, *(s16 *)((s8 *)gEventTimer + 0x15C));
    *(s16 *)((s8 *)gEventTimer + 0x15C) = (s16) nearestIndex;
    *(s16 *)((s8 *)target + 0x54) = (s16) nearestIndex;
    camera = buildCameraOutput(target);
    *(f32 *)((s8 *)gEventTimer + 0x64) = (f32) ((f64) *(f32 *)((s8 *)camera + 0xF0) + kCameraTrackHeightOffset);
    *(f32 *)((s8 *)gEventTimer + 0x5C) = (f32) (kEventCameraNinetyDouble - (f64) *(f32 *)((s8 *)camera + 0xF4));
}

