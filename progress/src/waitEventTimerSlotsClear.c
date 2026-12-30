typedef struct State {
    void (*next)(void);
    u8 pad04[0x81];
    u8 timer;
    u8 pad86[0x9A];
    s16 details[4];
} State;

extern State *gEventTimer;
s32 sumActiveSlotIds(void);
void tickEventTimerFadeOut(void);

void waitEventTimerSlotsClear(void) {
    s16 *details = gEventTimer->details;

    if (sumActiveSlotIds() == 0) {
        return;
    }

    gEventTimer->timer = ((u16 *)details)[3] = 50;
    gEventTimer->next = tickEventTimerFadeOut;
}
