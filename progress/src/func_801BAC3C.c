extern void *gEventTimer;
void setupEventCarSlot(s32);
extern void drawEventTimerSprite(void);

void func_801BAC3C(void) {
    setupEventCarSlot(3);
    *(void **)gEventTimer = drawEventTimerSprite;
}
