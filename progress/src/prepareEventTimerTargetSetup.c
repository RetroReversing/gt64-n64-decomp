extern void *gEventTimer;
void func_801C075C(void);
void startEventTimerTargetSetup(void);
void loadEventTimerLabel(void *);

/* Resets the timer's display fields, loads its label, and sets the timer to its target setup state. */ void prepareEventTimerTargetSetup(void) {
    *(s16 *)((u8 *)gEventTimer + 0x120) = 2;
    *(s16 *)((u8 *)gEventTimer + 0x122) = 0;
    loadEventTimerLabel((void *)func_801C075C);
    *(u8 *)((u8 *)gEventTimer + 0x84) = 0x80;
    *(s16 *)((u8 *)gEventTimer + 0x76) = 0x77;
    *(u8 *)((u8 *)gEventTimer + 0x118) = *(u8 *)((u8 *)gEventTimer + 0x118) | 0x80;
    *(void (**)(void))gEventTimer = startEventTimerTargetSetup;
}
