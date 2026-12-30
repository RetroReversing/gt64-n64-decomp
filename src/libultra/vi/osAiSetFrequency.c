#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* Sets the audio interface DAC rate for the requested sample frequency. Returns the actual output frequency, or -1 when the request is too low to set up. */
extern s32 gAiClockRate;
s32 osAiSetFrequency(u32 frequency) {
    register u32 dacRate;
    register u8 bitRate;
    register f32 value;

    value = gAiClockRate / (f32)frequency + 0.5f;
    dacRate = value;
    if (dacRate < 132) {
        return -1;
    }

    bitRate = dacRate / 66;
    if (bitRate > 16) {
        bitRate = 16;
    }

    *(volatile u32*)0xA4500010 = dacRate - 1;
    *(volatile u32*)0xA4500014 = bitRate - 1;
    *(volatile u32*)0xA4500008 = 1;
    return gAiClockRate / (s32)dacRate;
}

