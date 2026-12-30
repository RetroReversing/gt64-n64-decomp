extern void *gEventTimer;
void setupEventCarSlot(s32);
extern void drawEventTimerSprite(void);

/* Sets up car 2's event timer slot, then makes the timer's per-frame update draw its sprite. */
void beginEventTimerSpriteDraw(void) {
    setupEventCarSlot(2);
    ((struct RaceEventTimer *)gEventTimer)->update = drawEventTimerSprite;
}
