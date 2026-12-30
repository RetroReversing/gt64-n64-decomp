#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void *gEventTimer;
extern u8 eventTimerMsgQueue[];

void tickEventTimerRequestWait(void);
void osSendMesg(void *mq, void *msg, s32 flag);

/* Posts a 0x10 request to the event timer message queue and switches the timer to tickEventTimerRequestWait. */ void func_801B3C64(void) {
    void *request;

    request = (s8 *)gEventTimer + 0x120;
    *(s16 *)request = 0x10;
    osSendMesg(eventTimerMsgQueue, request, 1);
    *(void **)gEventTimer = tickEventTimerRequestWait;
}
