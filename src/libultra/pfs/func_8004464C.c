#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct SaveRequest {
    s16 command;
    s16 index;
    u8 pad04[0x1C];
    void *payload;
} SaveRequest;

extern char eventTimerRequestData[32];
extern char eventTimerMsgQueue[24];
extern SaveRequest eventTimerRequests[4];
s32 osSendMesg(void *, void *, s32);

/* Fills in request slot requestIndex with command 0xD and the shared request buffer, then sends it to eventTimerMsgQueue. */ void func_8004464C(s16 requestIndex) {
    SaveRequest *request;
    s16 index = requestIndex;

    request = &eventTimerRequests[index];
    request->index = index;
    request->payload = eventTimerRequestData;
    request->command = 0xD;
    osSendMesg(eventTimerMsgQueue, request, 1);
}

