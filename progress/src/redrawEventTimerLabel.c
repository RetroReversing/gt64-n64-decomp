void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

/* Redraws the event timer label sprite: updates it with flag 1, then adds it to the draw list. */ void redrawEventTimerLabel(void) {
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
