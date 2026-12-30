#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define FIELD(ptr, type, off) (*(type *)((u8 *)(ptr) + (off)))

extern void *gEventTimer;
extern void *eventTimerTarget;
extern void eventTimerIdle(void);

/* Counts down gEventTimer; when it expires, sets the target's pending bit and switches the timer to eventTimerIdle. */ void func_8001D834(void) {
    FIELD(gEventTimer, s32, 0x1C) -= 1;
    if (FIELD(gEventTimer, s32, 0x1C) < 0) {
        eventTimerTarget = FIELD(FIELD(gEventTimer, void *, 0xC), void *, 0xC);
        FIELD(eventTimerTarget, u8, 0x122) |= FIELD(gEventTimer, u16, 0x22);
        *(void (**)(void))gEventTimer = eventTimerIdle;
    }
}

