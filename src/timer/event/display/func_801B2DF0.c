#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s16 gEventType;
extern void eventTimerUpdateSprite(s32);
extern void insertEventTimerDrawEntry(void);

/* For event type 4 only, redraws the event timer sprite and queues its draw entry. */ void func_801B2DF0(void) {
    if (gEventType == 4) {
        eventTimerUpdateSprite(1);
        insertEventTimerDrawEntry();
    }
}
