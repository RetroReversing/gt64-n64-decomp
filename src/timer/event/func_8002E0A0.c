#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void headingToVector(f64 *, f64 *, s32, s32, f64);
extern void *gEventTimer;

/* Stores a point in gEventTimer: the base position plus a heading-based offset, and copies the 0x128 value into the 0x48 field. */
void func_8002E0A0(f64 baseX, f64 baseY, f64 heading, s32 distanceA, s32 distanceB) {
    f64 offsetX;
    f64 offsetY;

    headingToVector(&offsetX, &offsetY, distanceA, distanceB, heading);
    *(f64 *) ((s8 *) gEventTimer + 0x40) = baseX + offsetX;
    *(f64 *) ((s8 *) gEventTimer + 0x50) = baseY + offsetY;
    *(f64 *) ((s8 *) gEventTimer + 0x48) = *(f64 *) ((s8 *) gEventTimer + 0x128);
}

