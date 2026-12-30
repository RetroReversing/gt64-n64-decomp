#include "decompdecomp_sync_8e4785846a53e0cd984c.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
extern s8 eventTimerState;
extern s8 eventTimerSlideStep;
extern s16 gEventType;
extern s16 D_80114538;
extern u16 gRankLookupResult;
extern s8 eventRegionCode;
extern s32 eventNextRamAddr;
extern s32 gEventRomRanges[];
extern s32 gEventRomDestTable[];
extern void *gEventTimer;
extern char D_F0500[];
extern char D_129700[];
extern char D_801A2520[];
void eventTimerHoldTick(void);
void resetEventTimerForStage(void);
s32 dmaRomChunk(void *, void *, s32);
s32 loadEventRomChunks(s32);
void resetGfxSegDescs(void);
s32 loadStageSegments(s32);
void seedGameRandom(s32);
void setRumbleMode(s32, s32);
void setEventTimerCallback(s32, s32);

/* Loads the event stage: DMAs the common chunk and the stage's segment table entries, loads stage segments, resets the mode flags, and registers the stage tasks. */ void func_80004430(void) {
    s32 tableIndex;
    s32 dmaResult;

    eventTimerState = 5;
    eventTimerSlideStep = 0;
    D_80114538 = 2;
    dmaRomChunk((void *)(s32)D_F0500, D_801A2520, (s32)(D_129700 - D_F0500));
    loadEventRomChunks(gRankLookupResult - 1);
    tableIndex = (s32)(gRankLookupResult - 1) & 0xFE;
    if (gEventType != 4 && gEventType != 9) {
        dmaResult = dmaRomChunk((void *)gEventRomRanges[tableIndex], (void *)gEventRomDestTable[tableIndex / 2], gEventRomRanges[tableIndex + 1] - gEventRomRanges[tableIndex]);
eventNextRamAddr = dmaResult;
    }
 else {
        dmaResult = dmaRomChunk((void *)gEventRomRanges[tableIndex], (void *)gEventRomDestTable[tableIndex / 2], gEventRomRanges[tableIndex + 1] - gEventRomRanges[tableIndex]);
eventNextRamAddr = dmaResult;
    }

    resetGfxSegDescs();
    if (gEventType < 8) {
        eventRegionCode = 0;
    } else {
        eventRegionCode = 0;
    }
    eventNextRamAddr = loadStageSegments(eventNextRamAddr);
    seedGameRandom(0);
    setRumbleMode(0, 0);
    setRumbleMode(0, 1);
    setEventTimerCallback((s32)eventTimerHoldTick, (s32)resetEventTimerForStage);
    *(s32 *)((u8 *)gEventTimer + 0x1C) = 8;
}



