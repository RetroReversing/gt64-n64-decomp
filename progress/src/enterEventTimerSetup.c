extern u8 *gEventTimer;
void eventTimerAdd(void (*)(void), s32, s32);
void registerEventTimerCallbacks(void);
void beginEventTimerSlide(void);
void updateEventMenuChoice(void);
void startEventTimerEntryWait(void);

/* Sets up the event timer entry: advances the position by 288, registers the timer
 * callbacks, queues the slide, then switches to the menu choice state and waits. */
void enterEventTimerSetup(void) {
    *(f64 *)(gEventTimer + 0x140) += 288.0;
    *(f64 *)(gEventTimer + 0x148) = 16.0;
    registerEventTimerCallbacks();
    eventTimerAdd(beginEventTimerSlide, 0x4080, 1);
    *(s16 *)(gEventTimer + 0x152) = 0x113;
    gEventTimer[0x151] = 1;
    *(void (**)(void))gEventTimer = updateEventMenuChoice;
    startEventTimerEntryWait();
}
