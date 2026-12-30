void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

void updateEventTimerLabel(void) {
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
