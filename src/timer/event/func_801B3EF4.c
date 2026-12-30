#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 eventTimerRequestData[];
extern u8 eventTimerMsgQueue[];
s32 osSendMesg(void *mq, void *msg, s32 flags);
void func_801B3F54(void);

/* Posts a data request (message 0xD) to the timer's message queue, then moves the timer to its wait step. */ void func_801B3EF4(void) {
    void *request;

    request = (s8 *)gEventTimer + 0x120;
    *(s16 *)((s8 *)request + 2) = 0;
    *(u8 **)((s8 *)request + 0x20) = eventTimerRequestData;
    *(s16 *)request = 0xD;
    osSendMesg(eventTimerMsgQueue, request, 1);
    *(void **)gEventTimer = func_801B3F54;
}

