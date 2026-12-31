#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern f64 kBlendThirdWeightF64;
extern f64 kBlendDivisor;
extern f64 kBlendTwoPiScale;

/* Blends two motion terms: half of the third argument scaled by kBlendThirdWeightF64, plus the product of the first two over kBlendDivisor, then scaled by kBlendTwoPiScale. */
f64 func_8003760C(f64 first, f64 second, f64 third) {
    return (((third * kBlendThirdWeightF64) / 2.0) + ((first * second) / kBlendDivisor)) * kBlendTwoPiScale;
}

