#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x22];
    u16 index;
    u8 pad24[0xF5];
    u8 update_flags;
    u8 pad11A[0x56];
    u32 display_flags;
} RenderChild;
typedef struct {
    u8 pad0[0xC];
    RenderChild *child;
} RenderParent;
extern RenderParent *gEventTimer;
extern RenderChild *eventTimerTarget;
void recordEventTimerEntry();
void eventTimerUpdateSprite(u8);
void syncTimerCarToTarget(void);

/* Records the timer target's state once its update is idle: syncs the timer car to the target, then records the entry with the lane taken from the target's index, or lane 3 when the display flag is off. */
void func_800380A0(void) {
    eventTimerTarget = gEventTimer->child;
    if (!(eventTimerTarget->update_flags & 0x30)) {
        syncTimerCarToTarget();
        if (eventTimerTarget->display_flags & 0x40) {
            eventTimerUpdateSprite(0);
            recordEventTimerEntry(((u16)(~eventTimerTarget->index)) & 3);
        } else {
            eventTimerUpdateSprite(0);
            recordEventTimerEntry(3);
        }
    }
}

