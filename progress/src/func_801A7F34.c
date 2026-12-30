extern char D_801C09A8[];
extern char D_801C0894[];
extern char gEventTimer[];
void loadEventTimerLabel(void *arg0);
void startEventTimerTargetSync(void);

void func_801A7F34(void) {
    loadEventTimerLabel(D_801C09A8);
    *(s16 *)(*(s8 **)gEventTimer + 0x122) = 7;
    *(char **)(*(s8 **)gEventTimer + 0x128) = D_801C0894;
    startEventTimerTargetSync();
}
