extern void **gEventTimer;
extern s8 eventTimerSlideStep;
extern s16 gEventType;
extern int func_80003C60;
extern int func_80003D18;
extern int func_80005AD4;

void func_8000BFE8(void);
void addEventTimerRange(int, int);

void func_80003BB4(void) {
    if (eventTimerSlideStep == 2) {
        func_8000BFE8();
        addEventTimerRange(0x4000, 0x4FFF);
        if (gEventType != 6) {
            *gEventTimer = &func_80003D18;
        } else {
            *gEventTimer = &func_80003C60;
        }
    }
    if (eventTimerSlideStep == -2) {
        *gEventTimer = &func_80005AD4;
    }
}
