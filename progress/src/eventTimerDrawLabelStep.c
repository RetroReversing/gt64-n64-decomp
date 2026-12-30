void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

/* Advances the event timer sprite with animation on, then inserts its draw entry (label draw step). */ void eventTimerDrawLabelStep(void) {
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
