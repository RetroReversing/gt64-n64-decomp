#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void *gEventTimer;
extern u8 eventTimerMsgQueue[];

void pollEventRecordLoad(void);
void osSendMesg(void *mq, void *msg, s32 flag);

/* Queues a record-load request (message 0xD) for the event timer's message thread and switches the timer callback to pollEventRecordLoad to wait for it. */ void func_801B48D8(void) {
    void *recordLoadMsg;

    recordLoadMsg = (s8 *)gEventTimer + 0x120;
    *(s16 *)recordLoadMsg = 0xD;
    osSendMesg(eventTimerMsgQueue, recordLoadMsg, 1);
    *(void **)gEventTimer = pollEventRecordLoad;
}
