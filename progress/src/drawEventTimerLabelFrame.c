void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

/* Refreshes the event timer label sprite in its shown state and queues it for drawing. */ void drawEventTimerLabelFrame(void) {
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
