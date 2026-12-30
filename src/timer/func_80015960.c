#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
s32 *findTargetTrackEntry(void);
s16 findNearestTrackPoint(void *);
f32 sinRadians(f32);
f32 cosRadians(f32);
void *buildCameraOutput(void *);
s32 updateTrackNeighbors(s32, s16);
extern f64 kPiDouble;
extern f64 kTimerCameraLookHeightOffset;
extern void *gEventTimer;
extern void *eventTimerTarget;

typedef struct TimerState {
    u8 pad00[0xC];
    void *owner;
    u8 pad10[0xC];
    s32 phaseTimer;
    u8 pad20[2];
    u16 flagsIn;
    u8 pad24[0x40];
    f32 lookHeight;
    u8 pad68[0xB8];
    void *camera;
    u8 pad124[0x38];
    s16 trackPoint;
    u8 pad15E[6];
    f32 heading;
    f32 cameraHeight;
    s16 distance;
} TimerState;

typedef struct TimerTarget {
    u8 pad00[0x40];
    f64 x;
    f64 y;
    f64 z;
    u8 pad58[0xC];
    f32 headingOffset;
    u8 pad68[0xA0];
    void *lookup;
    u8 pad10C[0x16];
    u8 flags122;
    u8 pad123[0x47];
    u16 flags16A;
} TimerTarget;

typedef struct TimerCamera {
    u8 pad00[8];
    f64 eyeX;
    f64 eyeY;
    f64 eyeZ;
    f64 lookX;
    f64 lookY;
    f64 lookZ;
    u8 pad38[0x1E];
    u16 flags56;
} TimerCamera;

/* Moves the timer camera to follow the track target: eye behind the target at the
 * current heading, looking at the target, then advances heading and distance. */
void func_80015960(void) {
    f32 heading;
    f32 sinHeading;
    f32 cosHeading;
    s32 trackPoint;
    void *camera;
    void *groundSample;
    void *lookup;

    eventTimerTarget = ((TimerState *) gEventTimer)->owner;
    heading = ((TimerState *) gEventTimer)->heading + ((TimerTarget *) eventTimerTarget)->headingOffset;
    camera = ((TimerState *) gEventTimer)->camera;
    if (360.0 <= heading) {
        heading = (f32) (heading - 360.0);
    }
    heading = (f32) ((f64) (heading / 180.0f) * kPiDouble);
    sinHeading = sinRadians(heading);
    ((TimerCamera *) camera)->eyeX = ((TimerTarget *) eventTimerTarget)->x - (f64) ((f32) (((TimerState *) gEventTimer)->distance) * sinHeading);

    cosHeading = cosRadians(heading);
    ((TimerCamera *) camera)->eyeZ = ((TimerTarget *) eventTimerTarget)->z - (f64) ((f32) (((TimerState *) gEventTimer)->distance) * cosHeading);
    ((TimerCamera *) camera)->eyeY = (f64) (((TimerState *) gEventTimer)->cameraHeight);
    ((TimerCamera *) camera)->lookY = (f64) (((TimerTarget *) eventTimerTarget)->y);
    ((TimerCamera *) camera)->lookX = (f64) (((TimerTarget *) eventTimerTarget)->x);
    ((TimerCamera *) camera)->lookZ = (f64) (((TimerTarget *) eventTimerTarget)->z);
    ((TimerState *) gEventTimer)->heading = (f32) ((f64) (((TimerState *) gEventTimer)->heading) + 2.0);
    if ((((TimerState *) gEventTimer)->distance) < 0x400) {
        ((TimerState *) gEventTimer)->cameraHeight = (f32) ((f64) (((TimerState *) gEventTimer)->cameraHeight) + 2.0);
        ((TimerState *) gEventTimer)->distance = (s16) (s32) ((f64) (((TimerState *) gEventTimer)->distance) + 2.0);
    }
    trackPoint = findNearestTrackPoint(camera);
    updateTrackNeighbors(trackPoint, (((TimerState *) gEventTimer)->trackPoint));
    (((TimerState *) gEventTimer)->trackPoint) = (s16) trackPoint;
    ((TimerCamera *) camera)->flags56 = (u16) (((TimerTarget *) eventTimerTarget)->flags16A);
    groundSample = buildCameraOutput(camera);
    ((TimerState *) gEventTimer)->lookHeight = (f32) ((f64) *(f32 *) ((s8 *) groundSample + 0xF0) + kTimerCameraLookHeightOffset);
    lookup = findTargetTrackEntry();
    ((TimerTarget *) eventTimerTarget)->lookup = lookup;
    ((TimerState *) gEventTimer)->phaseTimer = (s32) ((u32) (((TimerState *) gEventTimer)->phaseTimer) - 0x14DU);
    if (((TimerState *) gEventTimer)->phaseTimer < 0) {
        eventTimerTarget = *(void **) ((s8 *) ((TimerState *) gEventTimer)->owner + 0xC);
        ((TimerTarget *) eventTimerTarget)->flags122 = (u8) (((TimerTarget *) eventTimerTarget)->flags122 | ((TimerState *) gEventTimer)->flagsIn);
    }
}

