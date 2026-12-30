void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

void eventTimerMainLabelUpdate(void) {
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
