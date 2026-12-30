extern void *gEventTimer;
void setupEventCarSlot(s32);
extern void drawEventTimerSprite(void);

/* Sets up car slot 4 with setupEventCarSlot, then switches the event timer's update callback to drawEventTimerSprite. */ void setupEventTimerSlot4DrawState(void) {
    setupEventCarSlot(4);
    *(void **)gEventTimer = drawEventTimerSprite;
}
