extern void *gEventTimer;
extern u8 eventTimerMsgQueue[];

void pollEventRecordLoad(void);
void osSendMesg(void *mq, void *msg, s32 flag);

void requestEventTimerRecordLoad(void) {
    void *temp_a1;

    temp_a1 = (s8 *)gEventTimer + 0x120;
    *(s16 *)temp_a1 = 0xD;
    osSendMesg(eventTimerMsgQueue, temp_a1, 1);
    *(void **)gEventTimer = pollEventRecordLoad;
}
