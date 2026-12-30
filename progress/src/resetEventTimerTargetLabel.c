extern void *gEventTimer;
extern u8 D_801C13E8[];
void loadEventTimerLabel(void *);
void syncEventTimerTarget(void);

/* Clears the timer's target slot to 0xFFFF, loads the default label entry, and sets the timer callback to syncEventTimerTarget. */ void resetEventTimerTargetLabel(void) {
    *(u16 *)((u8 *)gEventTimer + 0x22) = 0xFFFF;
    loadEventTimerLabel(D_801C13E8);
    *(void **)gEventTimer = &syncEventTimerTarget;
}
