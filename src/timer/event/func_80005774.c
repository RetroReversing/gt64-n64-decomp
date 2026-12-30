#include "decompdecomp_sync_8e4785846a53e0cd984c.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x1C];
    s32 timer;
} SceneObject;

u8 *dmaRomChunk(s32, u8 *, s32);
u8 *loadEventRomChunks(s32);
u8 *dmaLevelSegments(u8 *, s32);
s32 loadEventSegment(s32);
void resetGfxSegDescs(void);
void setEventTimerCallback(s32, s32);
void eventTimerHoldTick(void);
void queueEventTimerBegin(void);

extern u8 D_F0500[], D_129700[], D_801A2520[];
extern u8 *gEventRomRanges[8];
extern u8 *gEventRomDestTable[4];
extern SceneObject *gEventTimer;
extern u8 *eventNextRamAddr;
extern s32 gEventLoadSetCount;
extern s8 eventTimerSlideStep, eventTimerActive, eventRegionCode;
extern s16 gEventType, D_80114538, gEventPendingFlags, gTrackSegRangeA, gTrackNeighborCountB;
extern u16 gRankLookupResult, eventTimerRouteIndex;

/* Sets the event type to 3, loads the track's ROM chunks and segments for the chosen mode, then switches the event timer to its setup states. */ void func_80005774(void)
{
    s32 trackMode;

    eventTimerSlideStep = 0;
    gEventType = 3;
    if (eventTimerRouteIndex == 0) {
        trackMode = 2;
    } else {
        trackMode = 6;
    }
    gRankLookupResult = trackMode;
    loadEventSegment(5);
    dmaRomChunk((s32)D_F0500, D_801A2520, (s32)((u32)D_129700 - (u32)D_F0500));

    eventNextRamAddr = loadEventRomChunks(trackMode - 1);
    trackMode = (trackMode - 1) & 0xFE;
    eventNextRamAddr = dmaRomChunk((s32)gEventRomRanges[trackMode], gEventRomDestTable[trackMode / 2], gEventRomRanges[trackMode + 1] - gEventRomRanges[trackMode]);
    resetGfxSegDescs();
    eventRegionCode = 0;
    eventNextRamAddr = dmaLevelSegments(eventNextRamAddr, 1);
    gEventLoadSetCount = 1;
    gTrackSegRangeA = 0x12;
    gTrackNeighborCountB = 0x12;
    D_80114538 = 0;
    gEventPendingFlags = 1;
    eventTimerActive = 1;
    setEventTimerCallback((s32)eventTimerHoldTick, (s32)queueEventTimerBegin);
    gEventTimer->timer = 0x10;
}


