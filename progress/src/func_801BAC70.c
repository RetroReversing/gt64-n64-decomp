extern void *gEventTimer;
void setupEventCarSlot(s32);
extern void drawEventTimerSprite(void);

void func_801BAC70(void) {
    setupEventCarSlot(4);
    *(void **)gEventTimer = drawEventTimerSprite;
}
