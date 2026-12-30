extern u8 *gEventTimer;
extern u8 *gTimerTarget;
void eventTimerAdd(void (*)(void), s32, s32);
void beginEventTimerSlide(void);
void addEventTimerEntryList(void);
void updateEventSelectMenu(void);

void eventTimerInitSlideState(void) {
    eventTimerAdd(beginEventTimerSlide, 0x4080, 1);
    *(s16 *)(gEventTimer + 0x152) = 0x110;
    *(f64 *)(gEventTimer + 0x140) = 288.0;
    *(f64 *)(gEventTimer + 0x40) = 288.0;
    *(f64 *)(gEventTimer + 0x148) = 0.0;
    addEventTimerEntryList();
    *(void (**)(void))gEventTimer = updateEventSelectMenu;
}
