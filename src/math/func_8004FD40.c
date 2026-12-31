#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef union { struct { u32 hi, lo; } word; f64 d; } du;
typedef union { u32 i; f32 f; } fu;
extern du sSinSeriesCoeffs[];
extern du kReciprocalPiF64;
extern du kPiHiF64;
extern du kSinRadiansPiLoF64;
extern fu sZeroF32;
extern f32 trigNanResult;
#define P sSinSeriesCoeffs
#define rpi kReciprocalPiF64
#define pihi kPiHiF64
#define pilo kSinRadiansPiLoF64
#define zero sZeroF32
#define SQ(x) ((x) * (x))
#define ROUND(d) (s32)(((d) >= 0.0) ? ((d) + 0.5) : ((d) - 0.5))
/* Sine of an angle in radians: reduces large arguments by multiples of pi, then evaluates a polynomial. Tiny values return themselves, NaN returns NaN. */
f32 func_8004FD40(f32 angle) {
    f64 reduced;
    f64 angleSq;
    f64 series;
    f64 turns;
    s32 halfTurns;
    f64 value;
    s32 bits = *(s32*)&angle;
    s32 exponent = (bits >> 22);

    exponent &= 0x1FF;

    if (exponent < 0xFF) {
        reduced = angle;
        if (exponent >= 0xE6) {
            angleSq = SQ(reduced);
            series = ((P[4].d * angleSq + P[3].d) * angleSq + P[2].d) * angleSq + P[1].d;
            value = reduced + (reduced * angleSq) * series;
            return (f32)value;
        }
        return angle;
    }

    if (exponent < 0x136) {
        reduced = angle;
        turns = reduced * rpi.d;
        halfTurns = ROUND(turns);
        turns = halfTurns;
        reduced -= turns * pihi.d;
        reduced -= turns * pilo.d;
        angleSq = SQ(reduced);
        series = ((P[4].d * angleSq + P[3].d) * angleSq + P[2].d) * angleSq + P[1].d;
        value = reduced + (reduced * angleSq) * series;
        if (!(halfTurns & 1)) {
            return (f32)value;
        }
        return -(f32)value;
    }
    if (angle != angle) {
        return trigNanResult;
    }
    return zero.f;
}
