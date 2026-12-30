typedef void (*Callback0260)(void);
extern void *gEventTimer;
extern s16 gFadeMode;
extern s16 eventMenuChoice;
extern u16 gEventSubtype;
extern void drawEventMenu(void);
extern void func_801B0344(void);
extern void func_801AE520(void);
extern void func_801AE3A8(void);
extern void setupEventTimerTasks(void);
extern void func_801AE498(void);
extern void func_801AE4DC(void);
extern void setEventTimerState(s32, s32);

/* Draws the event menu; once the fade finishes, moves to the state for the chosen menu entry. */ void handleEventMenuChoice(void) {
    drawEventMenu();
    if (gFadeMode == -4) {
        switch (*(u16 *)&eventMenuChoice) {
        case 0:
            *(s32 *)gEventTimer = (s32)func_801B0344;
            break;
        case 1:
            gEventSubtype = 3;
            *(s32 *)gEventTimer = (s32)func_801AE520;
            break;
        case 2:
            setEventTimerState((s32)func_801AE3A8, (s32)setupEventTimerTasks);
            break;
        case 3:
            *(s32 *)gEventTimer = (s32)func_801AE498;
            break;
        case 4:
            *(s32 *)gEventTimer = (s32)func_801AE4DC;
            break;
        }
    }
}
