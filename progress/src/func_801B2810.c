extern void *gEventTimer;
extern u8 D_801C13E8[];
void loadEventTimerLabel(void *);
void syncEventTimerTarget(void);

void func_801B2810(void) {
    *(u16 *)((u8 *)gEventTimer + 0x22) = 0xFFFF;
    loadEventTimerLabel(D_801C13E8);
    *(void **)gEventTimer = &syncEventTimerTarget;
}
