#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern void * gEventTimer;
void setupEventTimerLabelAlt(void);
void setupEventTimerLabelPlain(void);
void setupEventTypeLabel(void);
void setupEventTimerMenu(void);
void waitEventFadeDone(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK startEventFade(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

/* Registers the setup-phase timer slots (label, type label, menu), then starts a fade and installs waitEventFadeDone as the next state. */ void func_801B0F70(void) {
    eventTimerAdd(&setupEventTimerLabelAlt, 0x4802, 0);
    eventTimerAdd(&setupEventTimerLabelPlain, 0x4803, 0);
    eventTimerAdd(&setupEventTypeLabel, 0x4804, 1);
    eventTimerAdd(&setupEventTimerMenu, 0x4810, 1);
    M2C_FIELD(gEventTimer, s16 *, 0x120) = 0xFF;
    startEventFade(0xFF, 0xFF, 0xFF, 0x10);
    M2C_FIELD(gEventTimer, s32 *, 0) = &waitEventFadeDone;
}
