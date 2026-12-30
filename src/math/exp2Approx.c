#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_800520B8 in HEXEN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007858C in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C728 in Big Mountain 2000 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern f64 D_800AD550;
extern f64 D_800AD558;
extern f64 D_800AD560;
extern f64 D_800AD568;
extern f64 D_800AD570;
extern f64 D_800AD578;
extern f64 D_800AD580;
extern f64 D_800AD588;
extern f64 D_800AD590;
extern f64 D_800AD598;
extern f64 D_800AD5A0;
extern f64 D_800AD5A8;

/* Approximates 2^x (as a polynomial in x*ln2 up to the sixth power); for negative x it evaluates 2^-x and returns its reciprocal. */ f32 exp2Approx(f32 x) {
    f32 negX4;
    f32 x4;
    f32 negX2;
    f32 x2;

    if (x == 0.0f) {
        return 1.0f;
    }
    if (x > 0.0f) {
        x2 = x * x;
        x4 = x2 * x2;
        return (f32) (((f64) x * D_800AD550) + 1.0 + ((f64) x2 * D_800AD558) + ((f64) (x2 * x) * D_800AD560) + ((f64) x4 * D_800AD568) + ((f64) (x4 * x) * D_800AD570) + ((f64) (x4 * x2) * D_800AD578));
    }
    x = -x;
    negX2 = x * x;
    negX4 = negX2 * negX2;
    return (f32) (1.0 / (((f64) x * D_800AD580) + 1.0 + ((f64) negX2 * D_800AD588) + ((f64) (negX2 * x) * D_800AD590) + ((f64) negX4 * D_800AD598) + ((f64) (negX4 * x) * D_800AD5A0) + ((f64) (negX4 * negX2) * D_800AD5A8)));
}

