extern void *gEventTimer;
void setupEventCarSlot(s32);
extern void drawEventTimerSprite(void);

/* Sets up car slot 1 for the event timer and switches the timer's state callback to the sprite draw routine. */ void startEventCarSlot1SpriteDraw(void) {
    setupEventCarSlot(1);
    *(void **)gEventTimer = drawEventTimerSprite;
}
