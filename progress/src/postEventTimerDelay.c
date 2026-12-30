extern void *gEventTimer;
extern u8 eventTimerMsgQueue[];

void checkEventTimerDelay(void);
void osSendMesg(void *mq, void *msg, s32 flag);

/* Sets the timer's delay field to 0xE, posts it to the event timer message queue, and installs checkEventTimerDelay as the next callback. */ void postEventTimerDelay(void) {
    void *delayField;

    delayField = (s8 *)gEventTimer + 0x120;
    *(s16 *)delayField = 0xE;
    osSendMesg(eventTimerMsgQueue, delayField, 1);
    *(void **)gEventTimer = checkEventTimerDelay;
}
