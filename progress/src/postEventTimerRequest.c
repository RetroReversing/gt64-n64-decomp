extern u8 *gEventTimer;
extern u8 eventTimerMsgQueue[];
extern u8 eventTimerRequestData[];
void osSendMesg(void *, void *, s32);
void func_801B3284(void);

/* Queues an event timer request message (type 0xD, carrying eventTimerRequestData) on eventTimerMsgQueue and switches the timer's state to func_801B3284. */ void postEventTimerRequest(void) {
    u8 *msg;

    msg = gEventTimer + 0x120;
    *(s16 *)(msg + 2) = 0;
    *(u8 **)(msg + 0x20) = eventTimerRequestData;
    *(s16 *)msg = 0xD;
    osSendMesg(eventTimerMsgQueue, msg, 1);
    *(void **)gEventTimer = func_801B3284;
}
