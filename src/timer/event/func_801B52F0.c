#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void *gEventTimer;
extern u8 eventTimerMsgQueue[];

void pickEventTimerNextState(void);
void osSendMesg(void *mq, void *msg, s32 flag);

/* Posts event timer message 0xE to the message queue, then switches the timer's state handler to pickEventTimerNextState. */ void func_801B52F0(void) {
    void *stateMsg;

    stateMsg = (s8 *)gEventTimer + 0x120;
    *(s16 *)stateMsg = 0xE;
    osSendMesg(eventTimerMsgQueue, stateMsg, 1);
    *(void **)gEventTimer = pickEventTimerNextState;
}
