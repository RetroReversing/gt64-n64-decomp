#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 eventTimerMsgQueue[];
extern u8 eventTimerRequestData[];
void osSendMesg(void *, void *, s32);
void selectEventTimerStateHandler(void);

/* Fills a request message at gEventTimer+0x120 (type 0x12, pointing at eventTimerRequestData), sends it to eventTimerMsgQueue, and switches the timer's update callback to selectEventTimerStateHandler. */ void func_801B4064(void) {
    u8 *request;

    request = gEventTimer + 0x120;
    *(s16 *)(request + 2) = 0;
    *(u8 **)(request + 0x20) = eventTimerRequestData;
    *(s16 *)request = 0x12;
    osSendMesg(eventTimerMsgQueue, request, 1);
    *(void **)gEventTimer = selectEventTimerStateHandler;
}

