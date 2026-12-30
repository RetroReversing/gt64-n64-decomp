extern void *gEventTimer;
extern u8 D_801C08F4[];
extern u8 D_801C07D0[];
void loadEventTimerLabel(void *arg0);
void startEventTimerTargetSync(void);

void func_801A7CF8(void) {
    loadEventTimerLabel(D_801C08F4);
    *(s16 *)((s8 *)gEventTimer + 0x122) = 7;
    *(void **)((s8 *)gEventTimer + 0x128) = D_801C07D0;
    startEventTimerTargetSync();
}
