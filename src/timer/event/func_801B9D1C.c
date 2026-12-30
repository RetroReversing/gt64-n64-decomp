#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s32 * gEventTimer;
void setupEventTimerLabelAtX11E(void);
void initEventTimerTargetLabelStep(void);
void startEventCarSlot1SpriteDraw(void);
void beginEventTimerSpriteDraw(void);
void startEventCarSlot3SpriteDraw(void);
void setupEventTimerSlot4DrawState(void);
void beginEventTimerSpriteSlot5(void);
void startEventCarSlotSpriteDraw(void);
void beginEventTimerSpriteSetup(void);
void armFadeOutOnConfirm(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK startEventFade(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

/* Starts the event's fade-in: registers its nine update tasks, begins a white fade, and sets the timer to wait for the fade to finish. */ void func_801B9D1C(void) {
    eventTimerAdd(&setupEventTimerLabelAtX11E, 0x4800, 0);
    eventTimerAdd(&initEventTimerTargetLabelStep, 0x4810, 1);
    eventTimerAdd(&startEventCarSlot1SpriteDraw, 0x4820, 1);
    eventTimerAdd(&beginEventTimerSpriteDraw, 0x4830, 1);
    eventTimerAdd(&startEventCarSlot3SpriteDraw, 0x4840, 1);
    eventTimerAdd(&setupEventTimerSlot4DrawState, 0x4850, 1);
    eventTimerAdd(&beginEventTimerSpriteSlot5, 0x4860, 1);
    eventTimerAdd(&startEventCarSlotSpriteDraw, 0x4870, 1);
    eventTimerAdd(&beginEventTimerSpriteSetup, 0x4880, 1);
    startEventFade(0xFF, 0xFF, 0xFF, 0x10);
    *gEventTimer = &armFadeOutOnConfirm;
}
