extern void *gEventTimer;
extern u8 eventTimerMsgQueue[];

void pollEventRecordLoad(void);
void osSendMesg(void *mq, void *msg, s32 flag);

/* Queues a record-load request (message 0xD) for the event timer's message thread and switches the timer callback to pollEventRecordLoad to wait for it. */ void requestEventTimerRecordLoad(void) {
    void *recordLoadMsg;

    recordLoadMsg = (s8 *)gEventTimer + 0x120;
    *(s16 *)recordLoadMsg = 0xD;
    osSendMesg(eventTimerMsgQueue, recordLoadMsg, 1);
    *(void **)gEventTimer = pollEventRecordLoad;
}
