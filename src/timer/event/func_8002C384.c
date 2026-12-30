#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct Child {
    u8 pad00[0x120];
    u16 flags;
} Child;

typedef struct State {
    void (*next)(void);
    u8 pad04[8];
    Child *child;
    u8 pad10[0xC];
    u32 timer;
    u8 pad20[0x102];
    u16 flags;
} State;

extern State *gEventTimer;
extern Child *eventTimerTarget;
s16 sfxStart(s16, s16, s16);
void eventTimerFree(void);

/* Per-frame countdown phase: beeps every 8 frames, then on expiry hands the target its flags and switches to eventTimerFree. */ void func_8002C384(void) {
    if ((gEventTimer->timer & 7) == 0) {
        sfxStart(4, 0x1D, 0x80);
    }
    gEventTimer->timer--;
    if ((s32)gEventTimer->timer < 0) {
        eventTimerTarget = gEventTimer->child;
        eventTimerTarget->flags |= gEventTimer->flags & 0xC000;
        gEventTimer->next = eventTimerFree;
    }
}

