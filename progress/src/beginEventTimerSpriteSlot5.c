extern void *gEventTimer;
void setupEventCarSlot(s32);
void drawEventTimerSprite(void);
/* Sets up car slot 5 and switches the event timer over to drawEventTimerSprite. */ void beginEventTimerSpriteSlot5(void) {
    setupEventCarSlot(5);
    *(void **)gEventTimer = drawEventTimerSprite;
}
