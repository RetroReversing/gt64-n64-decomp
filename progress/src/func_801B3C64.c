extern void *gEventTimer;
extern u8 eventTimerMsgQueue[];

void tickEventTimerRequestWait(void);
void osSendMesg(void *mq, void *msg, s32 flag);

void func_801B3C64(void) {
    void *temp_a1;

    temp_a1 = (s8 *)gEventTimer + 0x120;
    *(s16 *)temp_a1 = 0x10;
    osSendMesg(eventTimerMsgQueue, temp_a1, 1);
    *(void **)gEventTimer = tickEventTimerRequestWait;
}
