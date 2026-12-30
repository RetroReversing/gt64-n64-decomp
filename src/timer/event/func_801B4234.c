#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void * gEventTimer;
void startEventTimerLabelFrame(void);
void setupEventTimerLabelPlain(void);
void eventTimerSetupLabel(void);
void initEventTimerTargetPanel(void);
void beginEventTimerTarget(void);
void resetEventTimerHold(void);
void setEventTimerFirstRacer(void);
void selectSecondRacerEventTimer(void);
void selectEventTimerRacerThree(void);
void startEventMenuAfterFade(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK startEventFade(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

/* Registers nine menu handler callbacks, sets the menu selection to -1 and installs startEventMenuAfterFade as the update step. */ void func_801B4234(void) {
    eventTimerAdd(startEventTimerLabelFrame, 0x6001, 0);
    eventTimerAdd(setupEventTimerLabelPlain, 0x6002, 0);
    eventTimerAdd(eventTimerSetupLabel, 0x6003, 0);
    M2C_FIELD(gEventTimer, s16 *, 0x14C) = 1;
    eventTimerAdd(initEventTimerTargetPanel, 0x6003, 1);
    eventTimerAdd(beginEventTimerTarget, 0x6004, 1);
    eventTimerAdd(resetEventTimerHold, 0x6011, 1);
    eventTimerAdd(setEventTimerFirstRacer, 0x6012, 1);
    eventTimerAdd(selectSecondRacerEventTimer, 0x6013, 1);
    eventTimerAdd(selectEventTimerRacerThree, 0x6014, 1);
    M2C_FIELD(gEventTimer, s16 *, 0x148) = 0;
    M2C_FIELD(gEventTimer, s16 *, 0x14A) = -1;
    startEventFade(0xFF, 0xFF, 0xFF, 0x10);
    M2C_FIELD(gEventTimer, s32 *, 0) = startEventMenuAfterFade;
}
