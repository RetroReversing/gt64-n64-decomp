/* adapted from similar verified C in tickEventTimerFadeIn (matched), with its names changed by decompdecomp */
extern void *gEventTimer;
extern void tickEventTimerWaitCountdown(void);
void insertEventTimerDrawEntry(void);
void eventTimerUpdateSprite(int);

/* Fades the label in by 2 per frame; at full alpha it sets the 0x6270 wait and moves to tickEventTimerWaitCountdown, then redraws the sprite. */ void tickEventTimerLabelFade(void) {
    s32 alpha;

    alpha = *((u8 *)gEventTimer + 0x84);
    alpha += 2;
    if (alpha >= 0xFF) {
        *((s32 *)((u8 *)gEventTimer + 0x1C)) = 0x6270;
        *((void (**)(void))gEventTimer) = tickEventTimerWaitCountdown;
        alpha = 0xFF;
    }
    *((u8 *)gEventTimer + 0x84) = (u8)alpha;
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
