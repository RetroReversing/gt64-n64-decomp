void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

/* Advances the event timer sprite with animation on, then inserts its draw entry (label main draw step). */ void stepEventTimerLabelMainDraw(void) {
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
