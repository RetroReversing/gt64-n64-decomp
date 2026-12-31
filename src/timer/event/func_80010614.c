#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct Vehicle Vehicle;
typedef struct SceneObject {
    void (*update)(void);
} SceneObject;

SceneObject *eventTimerAdd(void (*)(void), u32, s32);
void startScreenFade(s32, s32, s32, s32);
void eventTimerSetPhaseList(s32);
s32 loadTrackSegments(void);
void eventTimerSelectTrack(s32);
s32 eventTimerLoadAssetSet(s16);
s32 eventTimerStartMusic(s16);
void eventTimerWaitForFadeStart(void);
void initEndDemoCar(void);
void updateEventTimers(void);

extern SceneObject *gEventTimer;
extern s8 eventTimerActive;
extern u16 gRankLookupResult;
extern s16 gPadInputModes[4];
extern s16 gTimerCompletedMask, gLeaderSlot, gEventLapCount, gEventDifficulty;
extern s16 gRaceStage, gEventTransitionFlag, gEventPhase;
extern Vehicle *gEventTimers[8];

/* Resets the event timer state, loads the track and assets, starts music and a fade, then hands control to eventTimerWaitForFadeStart. */ void func_80010614(void)
{
    s32 slot;

    gEventLapCount = -1;
    gEventDifficulty = 1;
    gPadInputModes[0] = 0;
    gPadInputModes[1] = 0;
    for (slot = 0; slot < 8; slot++) {
        gEventTimers[slot] = 0;
    }
    eventTimerSelectTrack(gRankLookupResult - 1);
    gRaceStage = 0;
    gEventTransitionFlag = 0;
    gEventPhase = 0;
    eventTimerSetPhaseList((gRankLookupResult - 1) >> 1);
    gLeaderSlot = 0;
    loadTrackSegments();
    gTimerCompletedMask = 0;
    eventTimerAdd(initEndDemoCar, 0x1010, 1);
    eventTimerAdd(updateEventTimers, 0x101F, 1);
    eventTimerActive = 1;
    eventTimerLoadAssetSet(6);
    eventTimerStartMusic(1);
    startScreenFade(0xFF, 0xFF, 0xFF, 0xFF);
    gEventTimer->update = eventTimerWaitForFadeStart;
}

