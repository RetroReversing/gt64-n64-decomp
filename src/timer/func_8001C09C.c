#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
s32 updateLapCounter();
void updateRacePosition(s32, s32);
s32 drawRaceLapHud();
void updateRacerProgress(void);
extern void *gEventTimer;
extern void *eventTimerTarget;
extern s16 gTimerCompletedMask;
extern s16 gRaceLapCount;
extern u16 gRaceFlagEnabled;
extern s16 gLeaderLap;
extern s32 updateRaceTimer;
void latchEventTimerValueAndSelect(void);
extern s32 setupEventTimerPathEntry;

/* Updates the race timer's lap state for the current leader or racer: records the lap position, moves the race flag bit, sets the completion mask when the last lap is done, and advances the racer progress and timer state. */ void func_8001C09C(void) {
    void *lapRacer;

    eventTimerTarget = (*(s32 **)((s8 *)gEventTimer + 0xC));
    (*(u16 *)((s8 *)gEventTimer + 0x15A)) = (u16) (*(u16 *)((s8 *)eventTimerTarget + 0x16A));
    updateLapCounter(0);
    updateRacePosition((*(u16 *)((s8 *)gEventTimer + 0x22)) - 1, (*(u16 *)((s8 *)eventTimerTarget + 0x16A)));
    if ((*(s16 *)((s8 *)gEventTimer + 0x162)) == 1) {
        gLeaderLap = (*(s16 *)((s8 *)gEventTimer + 0x150));
    }
    if ((gRaceFlagEnabled != 0) && ((*(s16 *)((s8 *)gEventTimer + 0x162)) == 1)) {
        (*(s32 *)((s8 *)eventTimerTarget + 0x170)) &= ~0x200;
    } else if (gRaceFlagEnabled != 0) {
        (*(s32 *)((s8 *)eventTimerTarget + 0x170)) |= 0x200;
    }
    lapRacer = (*(s32 **)((s8 *)eventTimerTarget + 0xC));
    if ((*(u8 *)((s8 *)lapRacer + 0x123)) != 0) {
        gTimerCompletedMask |= 0x4000;
        (*(s32 **)((s8 *)eventTimerTarget + 0x18)) = &setupEventTimerPathEntry;
        (*(void (**)(void))((s8 *)gEventTimer + 0)) = latchEventTimerValueAndSelect;
    } else if ((*(s16 *)((s8 *)gEventTimer + 0x150)) >= gRaceLapCount) {
        (*(u8 *)((s8 *)lapRacer + 0x121)) |= (*(u16 *)((s8 *)gEventTimer + 0x22));
    }
    {
        s32 completedBit = gTimerCompletedMask >> (*(u16 *)((s8 *)gEventTimer + 0x22) - 1);

        if (completedBit & 1) {
            (*(s32 **)((s8 *)gEventTimer + 0)) = &updateRaceTimer;
        }
    }
    updateRacerProgress();
    drawRaceLapHud();
}

