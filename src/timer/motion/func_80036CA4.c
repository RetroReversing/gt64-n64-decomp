#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define SAFE_DIV(num, den) ((0.0 == (den)) ? 0.0 : ((num) / (den)))
f64 lookupCurveValue(s32, f64);
extern f32 *gMotionStateScale;
extern f32 gMotionCharScale[];
extern u8 *gEventTimer;

/* Computes the per-frame motion delta for one channel from stick input, speed, state and character scales, and the curve at curveIndex. */ f64 func_80036CA4(f64 stickInput, f64 speed, s32 stateIndex, s32 charIndex, f64 direction) {
    f64 baseScale;
    f64 delta;
    f64 charScale;
    f64 stateScale;
    f64 scale;
    f64 curveValue;
    f64 magnitude;
    f64 magnitudeNeg;
    f64 magnitudePos;
    f64 divisor;
    f64 divisorCopy;
    s16 curveIndex;

    delta = 0.0f;
    curveIndex = *(s16 *)(gEventTimer + 0x74);
    baseScale = 0.95;
    scale = baseScale;
    if (*(s32 *)(gEventTimer + 0x170) & 0x08000000) {
        scale = baseScale - 0.05;
    }
    charScale = gMotionCharScale[charIndex];
    stateScale = gMotionStateScale[stateIndex];
    if (stickInput > 0.0f) {
        curveValue = lookupCurveValue(curveIndex, speed);
        divisor = 0.3195;
        if (0.0 == divisor) {
            delta = 0.0;
        } else {
            delta = (curveValue * stateScale * charScale * scale) / divisor;
        }
        delta *= stickInput;
    } else if (stickInput <= 0.0f) {
        curveValue = lookupCurveValue(curveIndex, 0.0);
        divisorCopy = 0.3195;
        magnitude = SAFE_DIV(curveValue * 0.00015 * speed * stateScale * charScale * scale, divisorCopy);
        if (magnitude < 0.0) {
            magnitudeNeg = SAFE_DIV(curveValue * 0.00015 * speed * stateScale * charScale * scale, divisorCopy);
            delta = -magnitudeNeg;
        } else {
            magnitudePos = SAFE_DIV(curveValue * 0.00015 * speed * stateScale * charScale * scale, divisorCopy);
            delta = magnitudePos;
        }
        if (direction > 0.0 && stateScale > 0.0) {
            delta = -delta;
        } else if (direction < 0.0 && stateScale > 0.0) {
        } else if (direction > 0.0 && stateScale < 0.0) {
            delta = -delta;
        } else if (direction < 0.0 && stateScale < 0.0) {
        } else {
            delta = 0.0f;
        }
    }
    return delta;
}

