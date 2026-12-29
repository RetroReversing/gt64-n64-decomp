extern u8 *gEventTimer;
extern u8 *gTimerTarget;
void eventTimerAdd(void (*)(void), s32, s32);
void beginEventTimerSlideVariant(void);
void func_801A74E4(void);
void updateEventYesNoMenu(void);

void func_801A3924(void) {
    eventTimerAdd(beginEventTimerSlideVariant, 0x4080, 1);
    *(s16 *)(gEventTimer + 0x152) = 0x118;
    *(f64 *)(gEventTimer + 0x140) = 576.0;
    *(f64 *)(gEventTimer + 0x40) = 576.0;
    *(f64 *)(gEventTimer + 0x148) = 0.0;
    func_801A74E4();
    *(void (**)(void))gEventTimer = updateEventYesNoMenu;
}
