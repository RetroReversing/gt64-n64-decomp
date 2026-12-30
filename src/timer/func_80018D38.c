#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

typedef void (*StateUpdate)(void);

void *eventTimerAdd(StateUpdate, u32, s32);
void eventTimerTickRow(s16);
void drawLapTimeRows(s16);
void drawFuelRemainingHud(s32);
s32 eventTimerCheckpointHit(void);
s32 eventTimerCountdownDone(void);
s16 sfxReleaseVoice(s16);
s32 setRumbleMode(s32, s16);
extern void *gEventTimer;
extern void *eventTimerTarget;
extern s16 gRaceLapCount;
extern s16 gEventTimerPhaseCountdown;
extern void startEventTimerDisplay(void);
extern void eventTimerFinishPlayer(void);
extern void eventTimerWaitUpdate(void);
extern void startEventTimerProgress(void);
extern void initEventPathEntry(void);

/* Per-frame event timer update: handles countdown completion, the start-of-event check and checkpoint crossings, then draws the lap time rows. */ void func_80018D38(void) {
    s32 splitIndex;

    if (eventTimerCountdownDone() != 0) {
        M2C_FIELD(eventTimerTarget, StateUpdate *, 0x14) = initEventPathEntry;
        M2C_FIELD(eventTimerTarget, u16 *, 0x20) |= 0x8000;
        M2C_FIELD(gEventTimer, StateUpdate *, 0) = eventTimerFinishPlayer;
    } else if (gEventTimerPhaseCountdown < 0) {
        if (eventTimerAdd(&startEventTimerDisplay, 0xFFF0, 1) != 0) {
            M2C_FIELD(gEventTimer, StateUpdate *, 0) = eventTimerWaitUpdate;
        }
    } else if (eventTimerCheckpointHit() != 0) {
        splitIndex = M2C_FIELD(gEventTimer, u16 *, 0x22) - 1;
        sfxReleaseVoice(splitIndex);
        setRumbleMode(1, (s16)splitIndex);
        M2C_FIELD(gEventTimer, StateUpdate *, 0) = startEventTimerProgress;
    }
    if (gRaceLapCount == 0x18) {
        drawFuelRemainingHud(0xC8);
    }
    eventTimerTickRow(M2C_FIELD(gEventTimer, s16 *, 0x150));
    drawLapTimeRows((s16) (M2C_FIELD(gEventTimer, s16 *, 0x150) + 1));
}

