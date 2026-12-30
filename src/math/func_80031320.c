#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* Linearly interpolates from fromValue toward toValue by value modulo period, so the result repeats every period (value / period is the fraction). */ s32 func_80031320(s32 fromValue, s32 toValue, s32 value, s32 period) {
    s32 valueInPeriod;
    s32 scaledDelta;

    valueInPeriod = value - (value / period) * period;
    scaledDelta = (toValue - fromValue) * valueInPeriod;
    return (scaledDelta / period) + fromValue;
}

