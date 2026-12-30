extern void *gEventTimer;
extern u8 D_801C096C[];
extern u8 D_801C0840[];
void loadEventTimerLabel(void *arg0);
void startEventTimerTargetSync(void);

void func_801A7E50(void) {
    loadEventTimerLabel(D_801C096C);
    *(s16 *)((s8 *)gEventTimer + 0x122) = 7;
    *(void **)((s8 *)gEventTimer + 0x128) = D_801C0840;
    startEventTimerTargetSync();
}
