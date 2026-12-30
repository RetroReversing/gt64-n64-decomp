extern u8 *gEventTimer;
extern u8 *eventTimerTarget;
void eventTimerAdd(void (*)(void), s32, s32);
void beginEventTimerSlideVariant(void);
void addEventYesNoMenuTimers(void);
void updateEventYesNoMenu(void);

/* Opens the event yes/no menu with a slide: registers beginEventTimerSlideVariant, sets the menu position to 576 and the slide offset to 0x118, then installs updateEventYesNoMenu. */ void openEventYesNoMenuSlide(void) {
    eventTimerAdd(beginEventTimerSlideVariant, 0x4080, 1);
    *(s16 *)(gEventTimer + 0x152) = 0x118;
    *(f64 *)(gEventTimer + 0x140) = 576.0;
    *(f64 *)(gEventTimer + 0x40) = 576.0;
    *(f64 *)(gEventTimer + 0x148) = 0.0;
    addEventYesNoMenuTimers();
    *(void (**)(void))gEventTimer = updateEventYesNoMenu;
}
