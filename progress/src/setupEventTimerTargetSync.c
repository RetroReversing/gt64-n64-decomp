extern char D_801C09A8[];
extern char D_801C0894[];
extern char gEventTimer[];
void loadEventTimerLabel(void *arg0);
void startEventTimerTargetSync(void);

/* Loads the target-sync label, sets the timer's state value to 7 and its label pointer, then starts the target sync. */ void setupEventTimerTargetSync(void) {
    loadEventTimerLabel(D_801C09A8);
    *(s16 *)(*(s8 **)gEventTimer + 0x122) = 7;
    *(char **)(*(s8 **)gEventTimer + 0x128) = D_801C0894;
    startEventTimerTargetSync();
}
