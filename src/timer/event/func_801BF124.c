#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct State {
    void (*next)(void);
    u8 pad04[0x81];
    u8 timer;
    u8 pad86[0x9A];
    s16 details[4];
} State;

extern State *gEventTimer;
s32 sumActiveSlotIds(void);
void tickEventTimerFadeOut(void);

/* Waits while any event timer slot is still active; once they are clear, sets a 50-frame delay and moves on to the fade-out step. */
void func_801BF124(void) {
    s16 *details = gEventTimer->details;

    if (sumActiveSlotIds() == 0) {
        return;
    }

    gEventTimer->timer = ((u16 *)details)[3] = 50;
    gEventTimer->next = tickEventTimerFadeOut;
}

