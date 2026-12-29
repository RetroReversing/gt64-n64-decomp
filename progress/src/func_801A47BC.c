extern u8 *gEventTimer;
void eventTimerAdd(void (*)(void), s32, s32);
void func_801A8500(void);
void beginEventTimerSlide(void);
void updateEventMenuChoice(void);
void startEventTimerEntryWait(void);

void func_801A47BC(void) {
    *(f64 *)(gEventTimer + 0x140) -= 288.0;
    *(f64 *)(gEventTimer + 0x148) = -16.0;
    func_801A8500();
    eventTimerAdd(beginEventTimerSlide, 0x4080, 1);
    *(s16 *)(gEventTimer + 0x152) = 0x113;
    gEventTimer[0x151] = 0xFF;
    *(void (**)(void))gEventTimer = updateEventMenuChoice;
    startEventTimerEntryWait();
}
