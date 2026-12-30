extern void *gEventTimer;
extern u8 eventTimerMsgQueue[];

void eventTimerFadeStep(void);
void osSendMesg(void *mq, void *msg, s32 flag);

/* Sets the timer's message state to 0x10, posts it to the event timer queue, and switches the timer to eventTimerFadeStep. */ void queueEventTimerFadeStart(void) {
    void *stateMsg;

    stateMsg = (s8 *)gEventTimer + 0x120;
    *(s16 *)stateMsg = 0x10;
    osSendMesg(eventTimerMsgQueue, stateMsg, 1);
    *(void **)gEventTimer = eventTimerFadeStep;
}
