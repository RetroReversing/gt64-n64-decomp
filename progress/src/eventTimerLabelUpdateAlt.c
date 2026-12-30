void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

/* Same as eventTimerShowSprite: refreshes the event timer sprite in its shown state and queues it for drawing. */ void eventTimerLabelUpdateAlt(void) {
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
