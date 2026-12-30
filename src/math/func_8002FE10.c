#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
f64 calcMotionSpeed(f64, s32, s32);

/**
 * Stores a computed motion speed.
 */
void func_8002FE10(f64 *speedOut, f64 *speedIn, s32 motionIndex, s32 motionScale, s32 limit) {
    *speedOut = calcMotionSpeed(*speedIn, motionIndex, motionScale);
}

