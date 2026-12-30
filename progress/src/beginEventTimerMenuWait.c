extern void *gEventTimer;
extern s16 D_800E8882;
void startEventFade(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void eventTimerMenuWaitFrame(void);

/* Starts a white fade over the screen, clears the flag at D_800E8882, runs one menu wait frame, and sets the event timer's callback to eventTimerMenuWaitFrame. */ void beginEventTimerMenuWait(void) {
    startEventFade(0xFF, 0xFF, 0xFF, 0x20);
    D_800E8882 = 0;
    eventTimerMenuWaitFrame();
    *(void **)gEventTimer = eventTimerMenuWaitFrame;
}
