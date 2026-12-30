extern void *gEventTimer;
extern u8 eventTimerMsgQueue[];

void pickEventTimerNextState(void);
void osSendMesg(void *mq, void *msg, s32 flag);

/* Posts event timer message 0xE to the message queue, then switches the timer's state handler to pickEventTimerNextState. */ void queueEventTimerStateChange(void) {
    void *stateMsg;

    stateMsg = (s8 *)gEventTimer + 0x120;
    *(s16 *)stateMsg = 0xE;
    osSendMesg(eventTimerMsgQueue, stateMsg, 1);
    *(void **)gEventTimer = pickEventTimerNextState;
}
