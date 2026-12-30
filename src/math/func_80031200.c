#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* Multiplies two 16.16 fixed-point values, splitting each into integer and fraction halves, and returns the 16.16 product. */ s32 func_80031200(s32 a, s32 b) {
    s32 aHi;
    s32 bHi;
    s32 aInt;
    s32 bInt;
    s32 aFrac;
    s32 bFrac;
    s32 intProduct;
    s32 fracProduct;

    aHi = a & 0xFFFF0000;
    bHi = b & 0xFFFF0000;
    aInt = (s32)aHi >> 16;
    aFrac = a & 0xFFFF;
    bInt = (s32)bHi >> 16;
    bFrac = b & 0xFFFF;
    intProduct = ((aInt * bInt) << 16) + (aFrac * bInt);
    fracProduct = ((s32)(aFrac * bFrac) >> 16) + (aInt * bFrac);
    return intProduct + fracProduct;
}

