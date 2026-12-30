extern u8 *gEventTimer;
extern u8 *gTimerTarget;
extern u8 D_801C0BBC[];
void loadEventTimerLabel(void *);
void initEventTimerTargetSync(void);

void eventTimerConfirmStep5(void) {
    u8 *p;

    loadEventTimerLabel(D_801C0BBC);
    *(s16 *)(gEventTimer + 0x76) = 0x80;
    p = gEventTimer;
    p[0x118] |= 0x80;
    p = gEventTimer;
    gTimerTarget = *(u8 **)(p + 0xC);
    p[0x83] = gTimerTarget[0x83];
    initEventTimerTargetSync();
}
