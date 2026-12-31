#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_800520B8 in HEXEN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007858C in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C728 in Big Mountain 2000 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern f64 kExp2ApproxCoeff1;
extern f64 kExp2ApproxCoeff2;
extern f64 kExp2ApproxCoeff3;
extern f64 kExp2ApproxCoeff4;
extern f64 kExp2ApproxCoeff5;
extern f64 kExp2ApproxCoeff6;
extern f64 kExp2NegApproxCoeff1;
extern f64 kExp2NegApproxCoeff2;
extern f64 kExp2NegApproxCoeff3;
extern f64 kExp2NegApproxCoeff4;
extern f64 kExp2NegApproxCoeff5;
extern f64 kExp2NegApproxCoeff6;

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
        return (f32) (((f64) x * kExp2ApproxCoeff1) + 1.0 + ((f64) x2 * kExp2ApproxCoeff2) + ((f64) (x2 * x) * kExp2ApproxCoeff3) + ((f64) x4 * kExp2ApproxCoeff4) + ((f64) (x4 * x) * kExp2ApproxCoeff5) + ((f64) (x4 * x2) * kExp2ApproxCoeff6));
    }
    x = -x;
    negX2 = x * x;
    negX4 = negX2 * negX2;
    return (f32) (1.0 / (((f64) x * kExp2NegApproxCoeff1) + 1.0 + ((f64) negX2 * kExp2NegApproxCoeff2) + ((f64) (negX2 * x) * kExp2NegApproxCoeff3) + ((f64) negX4 * kExp2NegApproxCoeff4) + ((f64) (negX4 * x) * kExp2NegApproxCoeff5) + ((f64) (negX4 * negX2) * kExp2NegApproxCoeff6)));
}

