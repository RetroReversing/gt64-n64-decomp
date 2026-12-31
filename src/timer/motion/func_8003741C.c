#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern f32 *gMotionStateScale;
extern f32 gMotionCharScale[];
extern f32 gMotionSurfaceDivisor[];
extern u8 gMotionSurfaceClass[];
extern f64 kMotionSpeedScale1000;
extern f64 kMotionSpeedFactorB;
extern f64 kSecondsPerFrame;
extern void *gEventTimer;

/* Converts a motion input into a signed speed, scaled by the character, state and surface class. */ f64 func_8003741C(f64 input, s32 state, s32 charId) {
    s32 surfaceClass;
    f64 surfaceDivisor;
    f64 charScale;
    f64 stateScale;

    surfaceClass = gMotionSurfaceClass[*(s16 *)((s8 *)gEventTimer + 0x74)];
    surfaceDivisor = gMotionSurfaceDivisor[surfaceClass];
    charScale = gMotionCharScale[charId];
    stateScale = gMotionStateScale[state];
    if (input < 0.0) {
        input = -input;
    }
    if (stateScale < 0.0) {
        stateScale = -stateScale;
    }
    return (input * kMotionSpeedScale1000 * kMotionSpeedFactorB * kSecondsPerFrame * stateScale * charScale) / surfaceDivisor;
}

