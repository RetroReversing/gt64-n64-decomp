#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* Fixed-point multiply of a and b with 12 fraction bits, built from the high and low parts of each operand. */ s32 func_80031260(s32 a, s32 b) {
    s32 maskedA;
    s32 maskedB;
    s32 hiA;
    s32 hiB;
    s32 loA;
    s32 loB;
    u32 hiProduct;
    s32 crossProduct;

    maskedA = a & 0xFFFFF01E;
    maskedB = b & 0xFFFFF01E;
    hiA = (s32)maskedA >> 12;
    loA = a & 0xFFF;
    hiB = (s32)maskedB >> 12;
    loB = b & 0xFFF;
    hiProduct = (((u32) hiA * (u32) hiB) << 12) + (loA * hiB);
    crossProduct = ((s32)(loA * loB) >> 12) + (hiA * loB);
    return (s32) ((u32) hiProduct + (u32) crossProduct);
}

