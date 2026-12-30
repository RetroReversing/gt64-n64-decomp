void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

void updateEventTimerLabelFrame(void) {
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
