extern u8 D_801C085C[];
extern void *gEventTimer;
extern u8 D_801C0980[];
void loadEventTimerLabel(void *arg0);
void startEventTimerTargetSync(void);

void func_801A7E9C(void) {
    loadEventTimerLabel(D_801C0980);
    *(s16 *)((s8 *)gEventTimer + 0x122) = 7;
    *(void **)((s8 *)gEventTimer + 0x128) = (void *)D_801C085C;
    startEventTimerTargetSync();
}
