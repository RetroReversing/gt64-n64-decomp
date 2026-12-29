extern void *gEventTimer;
void setupEventCarSlot(s32);
extern void drawEventTimerSprite(void);

void func_801BABD4(void) {
    setupEventCarSlot(1);
    *(void **)gEventTimer = drawEventTimerSprite;
}
