#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s32 * gEventTimer;
void computeRacePlaces(void);
void confirmEventMenuWhenFaded(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK startEventFade(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

/* Starts the race results timer: queues computeRacePlaces, fades the screen to white, and arms the fade-wait callback. */
void func_801B9EE0(void) {
    eventTimerAdd(&computeRacePlaces, 0x4810, 1);
    startEventFade(0xFF, 0xFF, 0xFF, 0x10);
    *gEventTimer = &confirmEventMenuWhenFaded;
}

