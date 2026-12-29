extern void *gEventTimer;
void setupEventCarSlot(s32);
extern void drawEventTimerSprite(void);

void func_801BAC08(void) {
    setupEventCarSlot(2);
    *(void **)gEventTimer = drawEventTimerSprite;
}
