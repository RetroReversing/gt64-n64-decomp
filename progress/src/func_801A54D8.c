extern u8 *gEventTimer;
extern u8 *gTimerTarget;
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);
extern s16 D_80162D7A;
extern s16 D_80162D7C;
extern void (*eventMenuDoneCallback)(void);
void startEventFade(s32, s32, s32, s32);
void addEventTimerRange(s32, s32);
void setEventTimerState(void (*)(void), s32);
void func_801A3354(void);
void func_801A557C(void);
void func_801A61B8(void);

void func_801A54D8(void) {
    if (D_80162D7C == -D_80162D7A) {
        startEventFade(0xFF, 0xFF, 0xFF, 0x10);
        addEventTimerRange(0x6000, 0x6FFF);
        func_801A3354();
        setEventTimerState(func_801A557C, 0);
    } else if (D_80162D7C == D_80162D7A) {
        eventMenuDoneCallback = func_801A3354;
        addEventTimerRange(0x6000, 0x6FFF);
        *(void (**)(void))gEventTimer = func_801A61B8;
    }
}
