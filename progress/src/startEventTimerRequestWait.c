extern void *gEventTimer;
extern u8 eventTimerMsgQueue[];

void tickEventTimerRequestWait(void);
void osSendMesg(void *mq, void *msg, s32 flag);

/* Posts a 0x10 request to the event timer message queue and switches the timer to tickEventTimerRequestWait. */ void startEventTimerRequestWait(void) {
    void *request;

    request = (s8 *)gEventTimer + 0x120;
    *(s16 *)request = 0x10;
    osSendMesg(eventTimerMsgQueue, request, 1);
    *(void **)gEventTimer = tickEventTimerRequestWait;
}
