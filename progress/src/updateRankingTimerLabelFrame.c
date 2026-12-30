void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

void updateRankingTimerLabelFrame(void) {
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
