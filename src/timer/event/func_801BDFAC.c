#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s32 * gEventTimer;
void showFirstEventRecord(void);
void showSecondEventRecord(void);
void beginEventTimerLabels(void);
void initEventTimerRecordUpdate(void);
void startEventTimerRecordsView(void);
void startEventRecordUpdate(void);
void hudDrawEventLabels(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

/* Registers the six event timer tasks with their IDs, then points the timer's draw hook at hudDrawEventLabels. */ void func_801BDFAC(void) {
    eventTimerAdd(&showFirstEventRecord, 0x4111, 1);
    eventTimerAdd(&showSecondEventRecord, 0x4112, 1);
    eventTimerAdd(&beginEventTimerLabels, 0x4113, 1);
    eventTimerAdd(&initEventTimerRecordUpdate, 0x4121, 1);
    eventTimerAdd(&startEventTimerRecordsView, 0x4122, 1);
    eventTimerAdd(&startEventRecordUpdate, 0x4123, 1);
    *gEventTimer = &hudDrawEventLabels;
}
