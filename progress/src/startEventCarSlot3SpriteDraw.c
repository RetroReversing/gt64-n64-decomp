extern void *gEventTimer;
void setupEventCarSlot(s32);
extern void drawEventTimerSprite(void);

/* Sets up car slot 3 for the event timer and switches the timer's state callback to the sprite draw routine. */ void startEventCarSlot3SpriteDraw(void) {
    setupEventCarSlot(3);
    *(void **)gEventTimer = drawEventTimerSprite;
}
