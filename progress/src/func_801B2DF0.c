extern s16 gEventType;
extern void eventTimerUpdateSprite(s32);
extern void insertEventTimerDrawEntry(void);

void func_801B2DF0(void) {
    if (gEventType == 4) {
        eventTimerUpdateSprite(1);
        insertEventTimerDrawEntry();
    }
}
