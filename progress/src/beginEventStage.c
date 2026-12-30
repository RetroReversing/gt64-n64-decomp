typedef struct { s32 w[8]; } Blk32;
extern Blk32 D_80066894;
extern s16 gEventType;
extern u16 gRankLookupResult;
extern u16 D_800E886C;
extern u16 D_800E886E;
extern s16 D_800E892C;
extern s32 eventTimerMsgQueue;
extern s32 *gEventRecordBuf;
extern s32 D_80162D88;
extern void *gEventTimer;
s32 setEventTimerState(s32 *, s32 *);
s32 osSendMesg(s32 *, s16 *, s32);
extern s32 eventTimerHoldTick;
extern void func_80004408(void);
extern s32 loadEventStage;

/* Starts an event: for record-type events (2 or 3) it picks the stored record time for the
 * current slot, announces the record and switches to the record state. Otherwise it queues
 * the stage load and sets the countdown to 8. */
void beginEventStage(void) {
    Blk32 sp20;

    if ((gEventType == 2) || (gEventType == 3)) {
        sp20 = D_80066894;
        D_800E886C = ((u16 *)&sp20)[gRankLookupResult - 1];
        if (D_800E886E == 0x1234) {
            D_800E886C += 6;
        }
        gEventRecordBuf = &D_80162D88;
        D_800E892C = 3;
        osSendMesg(&eventTimerMsgQueue, &D_800E892C, 1);
        *(void (**)(void))gEventTimer = func_80004408;
        return;
    }
    setEventTimerState(&eventTimerHoldTick, &loadEventStage);
    ((s32 *)gEventTimer)[7] = 8;
}
