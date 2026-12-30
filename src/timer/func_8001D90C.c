#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define FIELD(p, t, off) (*(t *)((u8 *)(p) + (off)))

extern void *gEventTimer;
extern void *eventTimerTarget;
extern s16 gTimerCompletedMask;
extern s16 gRaceLapCount;
extern s16 gLeaderLap;
extern u8 gTimerPathEntries[];

void *findTargetTrackEntry(void);
s32 updateLapCounter(s32);
void updateRacePosition(s32, s32);
void updateEventCarMotion(s32, void *);
void startEventTimerTargetCountdown(void);

/* Per-frame progress of the event timer's target: updates its race position and leader lap,
 * records a finished lap, and moves the timer on once the target has finished. */
void func_8001D90C(void) {
    s32 pathIndex;
    void *target;

    eventTimerTarget = FIELD(gEventTimer, void *, 0xC);
    FIELD(gEventTimer, u16, 0x15A) = FIELD(eventTimerTarget, u16, 0x16A);
    updateRacePosition(FIELD(gEventTimer, u16, 0x22) - 1, FIELD(eventTimerTarget, u16, 0x16A));
    if (FIELD(gEventTimer, s16, 0x162) == 1) {
        gLeaderLap = FIELD(gEventTimer, s16, 0x150);
    }
    eventTimerTarget = FIELD(gEventTimer, void *, 0xC);
    pathIndex = updateLapCounter(0);
    if (pathIndex >= 0) {
        updateEventCarMotion(pathIndex + 1, gTimerPathEntries + FIELD(gEventTimer, u16, 0x22) * 0xA8 - 0xA8);
    }
    if (FIELD(gEventTimer, s16, 0x150) >= gRaceLapCount) {
        target = FIELD(eventTimerTarget, void *, 0xC);
        FIELD(target, u8, 0x121) |= FIELD(gEventTimer, u16, 0x22);
        gTimerCompletedMask &= ~FIELD(gEventTimer, u16, 0x22);
        FIELD(gEventTimer, void *, 0) = startEventTimerTargetCountdown;
    }
    if (FIELD(FIELD(eventTimerTarget, void *, 0xC), u8, 0x123) != 0) {
        FIELD(gEventTimer, void *, 0) = startEventTimerTargetCountdown;
    }
    FIELD(eventTimerTarget, void *, 0x108) = findTargetTrackEntry();
}

