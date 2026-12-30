#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 eventTimerRequestData[];
extern u8 eventTimerMsgQueue[];
s32 osSendMesg(void *mq, void *msg, s32 flags);
void eventTimerStepCommand(void);

/* Queues request 0x12 with eventTimerRequestData in the event timer message slot, sends it to eventTimerMsgQueue, and makes eventTimerStepCommand the next state. */ void func_801B4A70(void) {
    void *temp_a1;

    temp_a1 = (s8 *)gEventTimer + 0x120;
    *(u8 **)((s8 *)temp_a1 + 0x20) = eventTimerRequestData;
    *(s16 *)temp_a1 = 0x12;
    osSendMesg(eventTimerMsgQueue, temp_a1, 1);
    *(void **)gEventTimer = eventTimerStepCommand;
}

