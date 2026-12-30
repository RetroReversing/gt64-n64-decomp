#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_800CF02C in KNIFE EDGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009D8B0 in SNOWBOARD KIDS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076618 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8006AE2C in Big Mountain 2000 (matched), with its names changed by decompdecomp */
/* Partial candidate from function #231928234456 in project #54; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 gVolumeScaleA;
extern s16 gVolumeScaleB;

/* Sets volume scale A (bit 1) and/or volume scale B (bit 2) of channelMask to scale. */ void func_800454BC(s32 channelMask, s32 scale) {
    if (channelMask & 1) {
        gVolumeScaleA = scale;
    }
    if (channelMask & 2) {
        gVolumeScaleB = scale;
    }
}

