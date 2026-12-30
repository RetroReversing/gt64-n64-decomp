extern s32 setEventTimerState(void *, void *);
extern s32 dmaRomChunk(s32, void *, s32);
extern s32 dmaBootSegments(s32);
extern s32 loadEventSegment(s32);
extern s32 func_80008FBC(void);
extern void *gEventTimer;
extern s8 D_800E8834;
extern s8 eventTimerSlideStep;
extern s8 eventRegionCode;
extern s32 eventNextRamAddr;
extern s16 D_80114538;
extern char D_801A2520[];
extern char D_C7920[];
extern char D_F0500[];
extern s32 eventTimerHoldTick;
extern s32 func_80003AAC;

/* Starts the event timer slide: DMAs the event data from ROM, loads event segment 0, DMAs the boot segments after it, and arms the hold tick handler. */ void startEventTimerSlide(void) {
    D_800E8834 = 2;
    eventTimerSlideStep = 0;
    dmaRomChunk((s32)D_C7920, D_801A2520, D_F0500 - D_C7920);
    eventNextRamAddr = loadEventSegment(0);
    func_80008FBC();
    {
        s32 bootAddr = eventNextRamAddr;
        eventRegionCode = 0;
        dmaBootSegments(bootAddr);
    }
    D_80114538 = 0;
    setEventTimerState(&eventTimerHoldTick, &func_80003AAC);
    *(s32 *)((u8 *)gEventTimer + 0x1C) = 2;
}
