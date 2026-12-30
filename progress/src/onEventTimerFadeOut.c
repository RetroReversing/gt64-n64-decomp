extern s8 eventTimerSlideStep;
extern struct RaceEventTimer *gEventTimer;
extern void eventTimerFree(void);
s32 addEventTimerRange(u16 valueA, u16 valueB);
s32 stopEventMusic(void);

/* Starts the event timer fade-out: sets the slide step to -6, stops the event music, adds the 0x4000-0x4FFF range, and switches the timer callback to eventTimerFree. */
void onEventTimerFadeOut(void) {
    eventTimerSlideStep = -6;
    stopEventMusic();
    addEventTimerRange(0x4000, 0x4FFF);
    gEventTimer->update = eventTimerFree;
}
