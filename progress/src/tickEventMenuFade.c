#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 gFadeMode;
extern s32 * gEventTimer;
void startEventTimerSlideOut(void);

M2C_UNK drawEventMenu();                            /* extern */

/* Draws the event menu each frame; when the fade reaches mode -4, schedules the slide-out callback. */ void tickEventMenuFade(void) {
    drawEventMenu();
    if (gFadeMode == -4) {
        *gEventTimer = &startEventTimerSlideOut;
    }
}
