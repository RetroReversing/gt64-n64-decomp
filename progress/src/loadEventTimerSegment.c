/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 dmaRomChunk();
s32 loadEventSegment();
extern s16 D_800DB244;
extern s32 **gEventTimer;
extern s8 D_800E8834;
extern s8 eventTimerSlideStep;
extern char D_801A2520[];
extern char D_C7920[];
extern char D_F0500[];
extern s32 func_800059EC;

/* Enters the event timer's load state: resets the slide values, copies the event segment from ROM, clears the counter, and sets the timer's next handler. */ void loadEventTimerSegment(void) {
    D_800E8834 = 8;
    eventTimerSlideStep = 0;
    dmaRomChunk((s32)D_C7920, D_801A2520, D_F0500 - D_C7920);
    loadEventSegment(3);
    D_800DB244 = 0;
    *gEventTimer = &func_800059EC;
}
