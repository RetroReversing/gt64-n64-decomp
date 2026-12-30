void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

void tickEventTimerSpriteDraw(void) {
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
