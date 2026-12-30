void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

/* Draws one frame of the event timer: updates sprite slot 1 and inserts its draw entry. */ void eventTimerDrawFrame(void) {
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
