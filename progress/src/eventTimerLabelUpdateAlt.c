void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

void eventTimerLabelUpdateAlt(void) {
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
