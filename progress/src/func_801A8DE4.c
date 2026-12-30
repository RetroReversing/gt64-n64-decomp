void func_801C07EC(void);
extern void *gEventTimer;
extern u8 D_801C0AD0[];

void loadEventTimerLabel(void *arg0);
void startEventTimerSelectionSync(void);

void func_801A8DE4(void) {
    loadEventTimerLabel(D_801C0AD0);
    *(s16 *)((s8 *)gEventTimer + 0x122) = 0xA;
    *(void **)((s8 *)gEventTimer + 0x128) = (void *)func_801C07EC;
    startEventTimerSelectionSync();
}
