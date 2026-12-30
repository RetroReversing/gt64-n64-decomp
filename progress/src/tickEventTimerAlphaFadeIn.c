extern u8 *gEventTimer;
void insertEventTimerDrawEntry(void);
void eventTimerUpdateSprite(s32);
extern void countdownEventTimerTick(void);

/* Fades the event timer in by raising its alpha 2 per frame; at full alpha, sets the countdown to 0x4E20 and switches to countdownEventTimerTick. */ void tickEventTimerAlphaFadeIn(void) {
    s32 alpha;

    alpha = gEventTimer[0x85];
    alpha = alpha + 2;
    if (alpha >= 0xFF) {
        *(s32 *)(gEventTimer + 0x1C) = 0x4E20;
        *(void (**)(void))gEventTimer = countdownEventTimerTick;
        alpha = 0xFF;
    }
    gEventTimer[0x85] = (u8)alpha;
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
