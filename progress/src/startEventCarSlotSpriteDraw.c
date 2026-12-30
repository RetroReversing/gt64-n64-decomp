extern void *gEventTimer;
void setupEventCarSlot(s32);
extern void drawEventTimerSprite(void);

/* Sets up car slot 6 for the event timer and switches the timer's state callback to the sprite draw routine. */ void startEventCarSlotSpriteDraw(void) {
    setupEventCarSlot(6);
    *(void **)gEventTimer = drawEventTimerSprite;
}
