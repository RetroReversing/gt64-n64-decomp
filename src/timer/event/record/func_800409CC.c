#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct RenderTail {
    u8 pad00[0x6C];
    u8 count;
} RenderTail;

typedef struct RenderChild {
    u8 pad00[0x22];
    u16 index;
    u8 pad24[0xFC];
    RenderTail tail;
} RenderChild;

typedef struct RenderState {
    void (*update)(void);
    u8 pad04[8];
    RenderChild *child;
    u8 pad10[0x108];
    u8 flags;
} RenderState;

extern RenderState *gEventTimer;
extern RenderChild *eventTimerTarget;
extern s16 gEventTimerUseChildIndex;
void eventTimerFree(void);
void eventTimerUpdateSprite(u8);
void recordEventTimerEntry(u16);

/* Per-frame tick that records an event timer's result: releases its tail slot when flagged, updates the sprite, and logs the entry for its child's slot index. */ void func_800409CC(void) {
    u16 slotBits;

    eventTimerTarget = gEventTimer->child;
    if (gEventTimer->flags & 0x40) {
        RenderTail *tail = &eventTimerTarget->tail;
        tail->count--;
        gEventTimer->update = eventTimerFree;
    }
    if (gEventTimerUseChildIndex != 0) {
        eventTimerUpdateSprite(0);
        slotBits = (u16)((~(u32)eventTimerTarget->index) & 3U);
        recordEventTimerEntry(slotBits);
    } else {
        eventTimerUpdateSprite(0);
        recordEventTimerEntry(3);
    }
}

