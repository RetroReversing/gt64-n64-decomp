extern void *gEventTimer;
void setupEventCarSlot(s32);
extern void drawEventTimerSprite(void);

void func_801BACD8(void) {
    setupEventCarSlot(6);
    *(void **)gEventTimer = drawEventTimerSprite;
}
