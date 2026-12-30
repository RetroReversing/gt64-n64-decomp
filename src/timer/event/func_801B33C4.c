#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 eventTimerMsgQueue[];
extern u8 eventTimerRequestData[];
void osSendMesg(void *, void *, s32);
void handleEventTimerReply(void);

/* Sends a request message (type 0x12) carrying eventTimerRequestData to the event timer queue, then switches the timer to handleEventTimerReply to wait for the answer. */ void func_801B33C4(void) {
    u8 *request;

    request = gEventTimer + 0x120;
    *(s16 *)(request + 2) = 0;
    *(u8 **)(request + 0x20) = eventTimerRequestData;
    *(s16 *)request = 0x12;
    osSendMesg(eventTimerMsgQueue, request, 1);
    *(void **)gEventTimer = handleEventTimerReply;
}
