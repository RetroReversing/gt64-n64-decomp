typedef void (*Callback0260)(void);
extern void *gEventTimer;
extern s16 gFadeMode;
extern s16 eventMenuChoice;
extern u16 gEventSubtype;
extern void drawEventMenu(void);
extern void setupEventTimerIntro(void);
extern void startEventTimerShutdown(void);
extern void armEventTimerPause(void);
extern void setupEventTimerTasks(void);
extern void startEventTimerSlideIn(void);
extern void startEventTimerSlideOut(void);
extern void setEventTimerCallback(s32, s32);

/* Draws the event menu; once the fade finishes, moves to the state for the chosen menu entry. */ void handleEventMenuChoice(void) {
    drawEventMenu();
    if (gFadeMode == -4) {
        switch (*(u16 *)&eventMenuChoice) {
        case 0:
            *(s32 *)gEventTimer = (s32)setupEventTimerIntro;
            break;
        case 1:
            gEventSubtype = 3;
            *(s32 *)gEventTimer = (s32)startEventTimerShutdown;
            break;
        case 2:
            setEventTimerCallback((s32)armEventTimerPause, (s32)setupEventTimerTasks);
            break;
        case 3:
            *(s32 *)gEventTimer = (s32)startEventTimerSlideIn;
            break;
        case 4:
            *(s32 *)gEventTimer = (s32)startEventTimerSlideOut;
            break;
        }
    }
}
