void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

void eventTimerDrawFrame(void) {
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
