extern void *gEventTimer;
extern u8 eventTimerMsgQueue[];

void pickEventTimerNextState(void);
void osSendMesg(void *mq, void *msg, s32 flag);

void func_801B52F0(void) {
    void *temp_a1;

    temp_a1 = (s8 *)gEventTimer + 0x120;
    *(s16 *)temp_a1 = 0xE;
    osSendMesg(eventTimerMsgQueue, temp_a1, 1);
    *(void **)gEventTimer = pickEventTimerNextState;
}
