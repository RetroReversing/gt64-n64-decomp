#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct TimerTarget {
    u8 pad0[0x74];
    s16 trackIndex;
} TimerTarget;

typedef struct EventTimer {
    void (*unk0)(void);
    u8 pad4[8];
    TimerTarget *target;
    u8 pad10[0xC];
    u8 pad1C[3];
    u8 resetFlags;
    u8 pad20[2];
    u16 recordArg;
    u8 pad24[2];
    u8 unk26[0x1A];
    f64 unk40;
    f64 unk48;
    u8 pad50[0x24];
    s16 trackIndex;
    u16 unk76;
    u8 pad78[8];
    u8 unk80;
    u8 pad81[3];
    u8 unk84;
    u8 pad85[0x93];
    u8 stateFlags;
    u8 pad119[7];
    s16 unk120;
    s16 unk122;
    f32 unk124;
} EventTimer;

extern EventTimer *gEventTimer;
extern TimerTarget *eventTimerTarget;
void eventTimerUpdateSprite(s32);
void resetEventTimerToTrackPoint(u8);
void recordEventTimerEntry(u16);

/* Keeps the event timer on its target's track point. If the target's track index changed, the timer resets to the new point; while the index is positive, it advances its sprite and records an entry. */
void func_801AD550(void) {
    eventTimerTarget = gEventTimer->target;
    if (eventTimerTarget->trackIndex != gEventTimer->trackIndex) {
        gEventTimer->unk76 = gEventTimer->unk76;
        gEventTimer->stateFlags |= 0x80;
        gEventTimer->trackIndex = eventTimerTarget->trackIndex;
        resetEventTimerToTrackPoint(gEventTimer->resetFlags);
    }
    if (gEventTimer->trackIndex > 0) {
        eventTimerUpdateSprite(0);
        recordEventTimerEntry(gEventTimer->recordArg);
    }
}

