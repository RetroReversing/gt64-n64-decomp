extern void *gEventTimer;
void setupEventCarSlot(s32);
void drawEventTimerSprite(void);
void func_801BACA4(void) {
    setupEventCarSlot(5);
    *(void **)gEventTimer = drawEventTimerSprite;
}
