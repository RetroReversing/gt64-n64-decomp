/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
extern s8 D_800E8834;
extern s8 eventTimerSlideStep;
extern s16 gEventType;
extern s16 D_80114538;
extern u16 gRankLookupResult;
extern s8 eventRegionCode;
extern s32 eventNextRamAddr;
extern s32 D_800665B4[];
extern s32 D_800665D4[];
extern void *gEventTimer;
extern char D_F0500[];
extern char D_129700[];
extern char D_801A2520[];
void eventTimerHoldTick(void);
void func_800045E8(void);
s32 dmaRomChunk(void *, void *, s32);
s32 func_8000239C(s32);
void func_80008FBC(void);
s32 loadStageSegments(s32);
void func_80031B48(s32);
void setRumbleMode(s32, s32);
void setEventTimerState(s32, s32);

/* Loads the event stage: DMAs the common chunk and the stage's segment table entries, loads stage segments, resets the mode flags, and registers the stage tasks. */ void loadEventStage(void) {
    s32 tableIndex;
    s32 dmaResult;

    D_800E8834 = 5;
    eventTimerSlideStep = 0;
    D_80114538 = 2;
    dmaRomChunk((void *)(s32)D_F0500, D_801A2520, (s32)(D_129700 - D_F0500));
    func_8000239C(gRankLookupResult - 1);
    tableIndex = (s32)(gRankLookupResult - 1) & 0xFE;
    if (gEventType != 4 && gEventType != 9) {
        dmaResult = dmaRomChunk((void *)D_800665B4[tableIndex], (void *)D_800665D4[tableIndex / 2], D_800665B4[tableIndex + 1] - D_800665B4[tableIndex]);
eventNextRamAddr = dmaResult;
    }
 else {
        dmaResult = dmaRomChunk((void *)D_800665B4[tableIndex], (void *)D_800665D4[tableIndex / 2], D_800665B4[tableIndex + 1] - D_800665B4[tableIndex]);
eventNextRamAddr = dmaResult;
    }

    func_80008FBC();
    if (gEventType < 8) {
        eventRegionCode = 0;
    } else {
        eventRegionCode = 0;
    }
    eventNextRamAddr = loadStageSegments(eventNextRamAddr);
    func_80031B48(0);
    setRumbleMode(0, 0);
    setRumbleMode(0, 1);
    setEventTimerState((s32)eventTimerHoldTick, (s32)func_800045E8);
    *(s32 *)((u8 *)gEventTimer + 0x1C) = 8;
}


