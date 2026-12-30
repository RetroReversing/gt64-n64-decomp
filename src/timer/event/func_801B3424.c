#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 *eventTimerTarget;
void beginEventTimerFade(void);
void postEventTimerRequest(void);

/* Per-frame step after an event timer request: on reply 0 starts the 8-frame wait, on a negative reply picks the next state, and -2 hands off to postEventTimerRequest. */ void func_801B3424(void) {
    s16 *replyStatus = (s16 *)(gEventTimer + 0x120);

    if (*replyStatus == 0) {
        *(s16 *)(gEventTimer + 0x14C) = 8;
        *(void (**)(void))gEventTimer = beginEventTimerFade;
    } else if (*replyStatus < 0) {
        switch (*replyStatus) {
        default:
            *(s16 *)(gEventTimer + 0x14C) = 7;
            *(void (**)(void))gEventTimer = beginEventTimerFade;
            break;
        case -1:
            *(s16 *)(gEventTimer + 0x14C) = 3;
            *(void (**)(void))gEventTimer = beginEventTimerFade;
            break;
        case -2:
            *(void (**)(void))gEventTimer = postEventTimerRequest;
            break;
        }
    }
}

