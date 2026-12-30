#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
void initEventTimerNameState(void);
void setupEventTimerLabelState(void);
void showEventTimerLabelState(void);
void startEventTimerLabelHold(void);
void startEventTimerLabelState(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

/* Registers the five event timer label state callbacks, each under its own state ID. */ /* Registers the five event timer label state callbacks, each with its own state ID and a priority of 1. */ void func_801A6D0C(void) {
    eventTimerAdd(&initEventTimerNameState, 0x4210, 1);
    eventTimerAdd(&setupEventTimerLabelState, 0x4211, 1);
    eventTimerAdd(&showEventTimerLabelState, 0x4212, 1);
    eventTimerAdd(&startEventTimerLabelHold, 0x4221, 1);
    eventTimerAdd(&startEventTimerLabelState, 0x4222, 1);
}
