extern void *gEventTimer;
void setupEventCarSlot(s32);
extern void drawEventTimerSprite(void);

void func_801BAD0C(void) {
    setupEventCarSlot(7);
    *(void **)gEventTimer = drawEventTimerSprite;
}
