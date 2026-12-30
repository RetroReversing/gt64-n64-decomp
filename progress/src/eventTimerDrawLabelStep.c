void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

void eventTimerDrawLabelStep(void) {
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
