#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
f32 sinRadians(f32);                             /* extern */
extern f64 piDouble;

/* Returns sin(angleDeg) in radians, multiplied by scale. */ f64 func_8003717C(f32 angleDeg, f64 scale, f64 arg2) {
    arg2 = scale;
    return (f64) sinRadians((f32) ((f64) (angleDeg / 180.0f) * piDouble)) * arg2;
}

