extern void *gEventTimer;
void setupEventCarSlot(s32);
extern void drawEventTimerSprite(void);

/* Sets up car slot 7 and switches the event timer over to drawEventTimerSprite. */ void beginEventTimerSpriteSetup(void) {
    setupEventCarSlot(7);
    *(void **)gEventTimer = drawEventTimerSprite;
}
