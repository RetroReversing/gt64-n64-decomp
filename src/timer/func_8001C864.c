#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

typedef void (*StateUpdate)(void);

s32 updateLapCounter(s32);
void updateRacePosition(s32, s32);
s32 eventTimerCheckpointHit(void);
void drawEventStatusHud(void);
void updateEventTimerFollowCamera(void);
s16 sfxReleaseVoice(s16);
s32 setRumbleMode(s32, s16);
extern void *gEventTimer;
extern void *eventTimerTarget;
extern s16 gTimerCompletedMask;
extern s16 gRaceLapCount;
extern s16 gLeaderLap;
extern void syncEventTimerCameraConfig(void);
extern void startEventLapRumble(void);
extern void initEventPathEntry(void);

/* Per-frame update for an event timer that tracks a racer's laps: records the
 * leader's lap, and when the racer finishes the race (or has a pending state
 * change) switches the timer to its completion or next state. Then draws the
 * status HUD. */
void func_8001C864(void) {
    s32 index;

    eventTimerTarget = M2C_FIELD(gEventTimer, void **, 0xC);
    updateLapCounter(0);
    updateRacePosition(M2C_FIELD(gEventTimer, u16 *, 0x22) - 1, M2C_FIELD(eventTimerTarget, u16 *, 0x16A));
    if (M2C_FIELD(gEventTimer, s16 *, 0x162) == 1) {
        gLeaderLap = M2C_FIELD(gEventTimer, s16 *, 0x150);
    }
    if (M2C_FIELD(gEventTimer, s16 *, 0x150) >= gRaceLapCount) {
        M2C_FIELD(M2C_FIELD(eventTimerTarget, void **, 0xC), u8 *, 0x121) |= M2C_FIELD(gEventTimer, u16 *, 0x22);
        gTimerCompletedMask &= ~M2C_FIELD(gEventTimer, u16 *, 0x22);
        M2C_FIELD(eventTimerTarget, StateUpdate *, 0x14) = initEventPathEntry;
        M2C_FIELD(eventTimerTarget, u16 *, 0x20) |= 0x8000;
        M2C_FIELD(gEventTimer, StateUpdate *, 0) = syncEventTimerCameraConfig;
    } else if (M2C_FIELD(M2C_FIELD(eventTimerTarget, void **, 0xC), u8 *, 0x123) != 0) {
        gTimerCompletedMask &= ~M2C_FIELD(gEventTimer, u16 *, 0x22);
        M2C_FIELD(gEventTimer, StateUpdate *, 0) = syncEventTimerCameraConfig;
    } else if (eventTimerCheckpointHit() != 0) {
        index = M2C_FIELD(gEventTimer, u16 *, 0x22) - 1;
        sfxReleaseVoice(index);
        setRumbleMode(1, (s16)index);
        M2C_FIELD(gEventTimer, StateUpdate *, 0) = startEventLapRumble;
    }
    updateEventTimerFollowCamera();
    drawEventStatusHud();
}
