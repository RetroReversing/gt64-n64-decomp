#include "decompdecomp_sync_8e4785846a53e0cd984c.h"
#line 1 "func.c"
typedef struct { s32 w[8]; } Blk32;
extern Blk32 gEventRecordIdByRank;
extern s16 gEventType;
extern u16 gRankLookupResult;
extern u16 gEventRecordId;
extern u16 eventTimerVariantFlag;
extern s16 eventTimerSlideBusy;
extern s32 eventTimerMsgQueue;
extern s32 *gEventRecordBuf;
extern s32 D_80162D88;
extern void *gEventTimer;
s32 setEventTimerCallback(s32 *, s32 *);
s32 osSendMesg(s32 *, s16 *, s32);
extern s32 eventTimerHoldTick;
extern void setEventTimerLoadStageIfIdle(void);
extern s32 loadEventStage;

/* Starts an event: for record-type events (2 or 3) it picks the stored record time for the
 * current slot, announces the record and switches to the record state. Otherwise it queues
 * the stage load and sets the countdown to 8. */
void func_800042E8(void) {
    Blk32 sp20;

    if ((gEventType == 2) || (gEventType == 3)) {
        sp20 = gEventRecordIdByRank;
        gEventRecordId = ((u16 *)&sp20)[gRankLookupResult - 1];
        if (eventTimerVariantFlag == 0x1234) {
            gEventRecordId += 6;
        }
        gEventRecordBuf = &D_80162D88;
        eventTimerSlideBusy = 3;
        osSendMesg(&eventTimerMsgQueue, &eventTimerSlideBusy, 1);
        *(void (**)(void))gEventTimer = setEventTimerLoadStageIfIdle;
        return;
    }
    setEventTimerCallback(&eventTimerHoldTick, &loadEventStage);
    ((s32 *)gEventTimer)[7] = 8;
}

