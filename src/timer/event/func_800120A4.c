#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u16 index;
    u16 flag;
    void *ptr;
    s32 value;
    s16 direction;
} EntityState;
typedef struct {
    void (*callback)(void);
    u8 pad04[0x11C];
    EntityState state;
} Entity;
extern Entity *gEventTimer;
extern s16 gLeaderLap;
extern void eventTimerFree(void);
extern void func_80011D94(void);
/* Every 8th leader lap, swaps the timer callback: eventTimerFree when the state index is 4, otherwise func_80011D94. */ void func_800120A4(void) {
    EntityState *state = &gEventTimer->state;
    s16 timer = gLeaderLap;
    if (timer < 0) timer = 0;
    if ((timer & 7) == 0) {
        if (state->index == 4) {
            gEventTimer->callback = eventTimerFree;
        } else {
            gEventTimer->callback = func_80011D94;
        }
    }
}

