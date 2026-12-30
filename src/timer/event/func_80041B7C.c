#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define FLD(type, base, off) (*(type *)((u8 *)(base) + (off)))
typedef struct { s32 words[0x10]; } Block64;
extern u8 *gEventTimer;
extern u8 *eventTimerTarget;
/* Initialises the event timer for a spawned object: stores its position, copies the target's slot id and the 64-byte settings block, sets scale 1.0 and state 15, and marks the timer active. */ void func_80041B7C(void *obj, s16 param, f64 posX, f64 posY, f64 posZ, Block64 *settings) {
    FLD(f64, obj, 8) = posX;
    FLD(f64, obj, 0x10) = posY;
    FLD(f64, obj, 0x18) = posZ;
    FLD(u16, gEventTimer, 0x22) = FLD(u16, eventTimerTarget, 0x22);
    FLD(f32, gEventTimer, 0x58) = 1.0f;
    FLD(s16, gEventTimer, 0x74) = 15;
    FLD(s32, gEventTimer, 0x1C) = 0;
    *(Block64 *)(gEventTimer + 0x88) = *settings;
    FLD(s32, gEventTimer, 0x108) = 0;
    FLD(s8, gEventTimer, 0x80) = 0x30;
    FLD(s16, gEventTimer, 0x76) = param;
    FLD(u8, gEventTimer, 0x118) |= 0x80;
}

