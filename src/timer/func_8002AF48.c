#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef void (*TraversalUpdate)(void);

typedef struct TimerPathEntry {
    u8 pad00[0xC];
    u16 targetIndex;
    u8 pad0E[0x46];
    f32 rate;
    u8 pad58[0x50];
} TimerPathEntry;

typedef struct EventTimer {
    TraversalUpdate nextUpdate;
    u8 pad04[0x14];
    TraversalUpdate resumeUpdate;
    u8 pad1C[6];
    u16 index;
    u8 pad24[0x1C];
    f64 x;
    f64 y;
    f64 z;
    u8 pad58[0xC8];
    f64 stopX;
    f64 stopY;
    f64 stopZ;
    u8 pad138[0x38];
    u32 flags;
} EventTimer;

extern EventTimer *gEventTimer;
extern s16 gTimerCompletedMask;
extern TimerPathEntry gTimerPathEntries[];

void steerEventTrackActor(TimerPathEntry *, s32);
s32 steerEventTimerCarToWaypoint(TimerPathEntry *);
void startEventTimerActor(void *);
s32 gameRandom(void);
void initEventTimerActor(u8, f32);

/* Advances the active event timer one step along its path: ramps or jitters the
 * current path entry's rate, moves it toward its target, and when the path ends
 * stops the timer at its current position and chains to the resume update. */
void func_8002AF48(void) {
    TimerPathEntry *entry = &gTimerPathEntries[gEventTimer->index - 1];
    f64 rate = (f64)entry->rate;
    f64 minRate;
    s32 roll;
    s32 rateStep;
    s16 completedMask;
    u32 timerNumber;

    if (rate < 34.6923076923076934) {
        entry->rate = (f32)(rate + 0.4);
    } else {
        roll = gameRandom() & 0x13;
        rateStep = roll;
        if (roll & 0x10) {
            rateStep = -(roll & 3);
        }
        minRate = 34.6923076923076934;
        entry->rate = (f32)((f64)entry->rate + (f64)(f32)rateStep / 10.0);
        rate = (f64)entry->rate;
        if (rate < minRate) {
            entry->rate = 34.69230652f;
        } else if (36.6923076923076934 < rate) {
            entry->rate = 36.69230652f;
        }
    }

    steerEventTrackActor(entry, entry->targetIndex);
    if (steerEventTimerCarToWaypoint(entry) < 0) {
        gEventTimer->stopX = gEventTimer->x;
        gEventTimer->stopY = gEventTimer->y;
        gEventTimer->stopZ = gEventTimer->z;
        initEventTimerActor(3, entry->rate);
        completedMask = gTimerCompletedMask;
        if (!(completedMask & 0x4000)) {
            gTimerCompletedMask = (s16)(completedMask | (1U << (gEventTimer->index - 1)));
        }
        timerNumber = gEventTimer->index;
        if (timerNumber == 1) {
            gEventTimer->flags |= 1U;
        } else if (timerNumber == 2) {
            gEventTimer->flags |= 2U;
        }
        gEventTimer->nextUpdate = gEventTimer->resumeUpdate;
    }
    startEventTimerActor(entry);
}

