#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void *gEventTimer;
extern u8 eventTimerMsgQueue[];

void eventTimerFadeStep(void);
void osSendMesg(void *mq, void *msg, s32 flag);

/* Sets the timer's message state to 0x10, posts it to the event timer queue, and switches the timer to eventTimerFadeStep. */ void func_801B53A0(void) {
    void *stateMsg;

    stateMsg = (s8 *)gEventTimer + 0x120;
    *(s16 *)stateMsg = 0x10;
    osSendMesg(eventTimerMsgQueue, stateMsg, 1);
    *(void **)gEventTimer = eventTimerFadeStep;
}
