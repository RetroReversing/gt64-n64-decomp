#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct HudState {
    void (*update)(void);
    u8 pad4[8];
    struct HudState *child;
    u8 pad10[8];
    void (*alternate)(void);
    u8 pad1C[6];
    u16 index;
    u8 pad24[0xFD];
    u8 event_flags;
    u8 pad122;
    u8 state_ready;
    u8 pad124[0x36];
    u16 display_id;
    u8 pad15C[0xE];
    u16 current_id;
} HudState;

extern HudState *gEventTimer;
extern HudState *eventTimerTarget;
extern s16 gTimerCompletedMask;
extern s16 eventTimerFlags[2];

s32 updateEventCamera(void);
s32 hudDrawRaceStatus(void);
void setupEventTimerPathEntry(void);
void selectEventTimerState(void);
void updateEventTimerRun(void);

/* Picks the event timer's current target from its child, marks the target complete when its child is ready, and switches the timer to its run state once its completion bit is set. */
void func_8001AF4C(void) {
    HudState *target;

    eventTimerTarget = gEventTimer->child;
    updateEventCamera();
    gEventTimer->display_id = eventTimerTarget->current_id;
    target = eventTimerTarget;
    if (target->child->state_ready != 0) {
        eventTimerFlags[gEventTimer->index - 1] |= 0x8000;
        target->alternate = setupEventTimerPathEntry;
        gTimerCompletedMask |= 0x4000;
        gEventTimer->update = selectEventTimerState;
    } else if (hudDrawRaceStatus() != 0) {
        eventTimerTarget->child->event_flags |= gEventTimer->index;
        gTimerCompletedMask &= ~gEventTimer->index;
    }
    {
        s32 bit = gTimerCompletedMask >> (gEventTimer->index - 1);

        if (bit & 1) {
            gEventTimer->update = updateEventTimerRun;
        }
    }
}

