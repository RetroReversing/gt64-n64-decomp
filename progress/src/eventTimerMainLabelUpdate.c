void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

/* Advances the event timer sprite one animated step, then queues it for drawing. */ void eventTimerMainLabelUpdate(void) {
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
