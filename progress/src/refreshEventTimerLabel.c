void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

/* Updates the event timer label sprite with flag 1, then adds it to the draw list. */ void refreshEventTimerLabel(void) {
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
