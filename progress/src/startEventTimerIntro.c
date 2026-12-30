extern void *gEventTimer;
void func_801C0784(void);
void startEventTimerTargetSetup(void);
void loadEventTimerLabel(void *);

/* Starts the event timer intro: resets its state, loads the intro label, sets the 0x77 count, then queues startEventTimerTargetSetup as the next handler. */ void startEventTimerIntro(void) {
    *(s16 *)((u8 *)gEventTimer + 0x120) = 4;
    *(s16 *)((u8 *)gEventTimer + 0x122) = 0;
    loadEventTimerLabel((void *)func_801C0784);
    *(u8 *)((u8 *)gEventTimer + 0x84) = 0x80;
    *(s16 *)((u8 *)gEventTimer + 0x76) = 0x77;
    *(u8 *)((u8 *)gEventTimer + 0x118) = *(u8 *)((u8 *)gEventTimer + 0x118) | 0x80;
    *(void (**)(void))gEventTimer = startEventTimerTargetSetup;
}
