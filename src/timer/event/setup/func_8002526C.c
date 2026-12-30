#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 eventTimerPhase;
extern void *gEventTimer;
extern s16 gEventType;
extern u16 gEventSubtype;
extern void eventTimerFree(void);

/* Records which phase the event timer should exit to, based on its state and event type, then sets its update callback to eventTimerFree. */ void func_8002526C(void) {
    s16 state;

    state = *(s16 *)((s8 *)gEventTimer + 0x130);
    switch (state) {
    case 1:
        if (gEventType == 1) {
            s32 subtype = gEventSubtype;
            if ((subtype == 1) || (subtype == 3)) {
                eventTimerPhase |= 0x40;
            } else {
                eventTimerPhase |= 0x20;
            }
        } else {
            eventTimerPhase |= 0x20;
        }
        break;
    case 2:
        eventTimerPhase |= 0x80;
        break;
    }
    *(void (**)(void))((s8 *)gEventTimer + 0) = eventTimerFree;
}

