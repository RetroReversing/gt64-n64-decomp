#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 D_801CB104;
void startEventTimerLabelCursor(void);
void setupEventTimerCursorLabel(void);
void stepEventTimerCountdownLabel(void);
void loadEventTimerTargetLabel(void);
void loadEventTimerDefaultLabel(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

/* Clears the event timer's pending-entry counter and registers the five event timer callbacks, each with its own id. */ void func_801A8500(void) {
    D_801CB104 = 0;
    eventTimerAdd(&startEventTimerLabelCursor, 0x4910, 1);
    eventTimerAdd(&setupEventTimerCursorLabel, 0x4920, 1);
    eventTimerAdd(&stepEventTimerCountdownLabel, 0x4930, 1);
    eventTimerAdd(&loadEventTimerTargetLabel, 0x4931, 1);
    eventTimerAdd(&loadEventTimerDefaultLabel, 0x4932, 1);
}
