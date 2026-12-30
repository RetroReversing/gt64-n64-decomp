#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void *buildCameraOutput(void *);
s32 findTargetTrackEntry();
s32 findNearestTrackPoint(void *);
void updateTrackNeighbors(s32, s16);
void updateTargetByKind(void *);
extern f64 sEventCameraOffset;
extern f64 kEventCameraOffsetPos90;
extern f64 sEventCameraLimitF64;
extern void *gEventTimer;
extern void *eventTimerTarget;

/* Updates the event camera: retargets the camera to the nearest track point, copies its position and offsets, and stores the camera heights. */ s32 func_80015548(void) {
    void *cameraOutSaved;
    s32 pad28[1];
    s32 nearestPoint;
    void *target;
    void *cameraOut;

    eventTimerTarget = *(void **)((s8 *)gEventTimer + 0xC);
    target = *(void **)((s8 *)gEventTimer + 0x120);
    updateTargetByKind(target);
    nearestPoint = findNearestTrackPoint(target);
    updateTrackNeighbors(nearestPoint, *(s16 *)((s8 *)gEventTimer + 0x15C));
    *(s16 *)((s8 *)gEventTimer + 0x15C) = (s16) nearestPoint;
    *(u16 *)((s8 *)target + 0x56) = *(u16 *)((s8 *)eventTimerTarget + 0x16A);
    cameraOut = buildCameraOutput(target);
    *(f32 *)((s8 *)gEventTimer + 0x64) = (f32) ((f64) *(f32 *)((s8 *)cameraOut + 0xF0) + sEventCameraOffset);
    *(f64 *)((s8 *)gEventTimer + 0x40) = *(f64 *)((s8 *)target + 8);
    *(f64 *)((s8 *)gEventTimer + 0x48) = *(f64 *)((s8 *)target + 0x10);
    *(f64 *)((s8 *)gEventTimer + 0x50) = *(f64 *)((s8 *)target + 0x18);
    cameraOutSaved = cameraOut;
    *(s32 *)((s8 *)eventTimerTarget + 0x108) = findTargetTrackEntry();
    *(f32 *)((s8 *)eventTimerTarget + 0x10C) = (f32) ((f64) *(f32 *)((s8 *)cameraOutSaved + 0xF0) + kEventCameraOffsetPos90);
    *(f32 *)((s8 *)eventTimerTarget + 0x110) = (f32) (sEventCameraLimitF64 - (f64) *(f32 *)((s8 *)cameraOutSaved + 0xF4));
    return nearestPoint;
}

