#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
extern f32 *gMotionStateScale;
extern f32 gMotionCharScale[];
extern f32 gMotionSurfaceDivisor[];
extern u8 gMotionSurfaceClass[];
extern void *gEventTimer;
f64 scaleFramesToSeconds(f64 arg0, f64 arg1);
f64 safeDivideScaled(f64, f64, f64);
extern f64 kMotionSpeedScale;
extern f64 kMsToSecondsFactor;

/* Scales a motion input speed by the current surface's divisor, the motion state's scale and the character's scale, then maps the result through the shared curve helper. */ f64 func_800374E4(f64 arg0, s32 arg2, s32 arg3) {
    int pad[8];
    s32 surfaceIndex;
    f64 surfaceDivisor;
    f64 charScale;
    f64 stateScale;
    f64 ratio;

    surfaceIndex = gMotionSurfaceClass[*(s16 *)((s8 *)gEventTimer + 0x74)];
    surfaceDivisor = gMotionSurfaceDivisor[surfaceIndex];
    charScale = gMotionCharScale[arg3];
    stateScale = gMotionStateScale[arg2];
    ratio = safeDivideScaled(arg0, stateScale, charScale);
    return scaleFramesToSeconds(ratio * surfaceDivisor, kMotionSpeedScale) * kMsToSecondsFactor;
}

