#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s32 * gEventTimer;
void beginEventFinishScreen(void);
void setupEventTimerLabelPlain(void);
void setupRankingTimerLabel(void);
void setRankingTimerMode(void);
void waitRankingFadeDone(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK startEventFade(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

/* Sets up the ranking screen: queues the finish-screen timer events, starts the fade, and leaves the timer waiting for that fade. */ void func_801B9BBC(void) {
    eventTimerAdd(&beginEventFinishScreen, 0x4001, 1);
    eventTimerAdd(&setupEventTimerLabelPlain, 0x4002, 1);
    eventTimerAdd(&setupRankingTimerLabel, 0x4800, 1);
    eventTimerAdd(&setRankingTimerMode, 0x4810, 1);
    startEventFade(0xFF, 0xFF, 0xFF, 0x10);
    *gEventTimer = &waitRankingFadeDone;
}
