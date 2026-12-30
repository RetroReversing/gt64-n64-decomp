#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* fitted from the matched look-alike tickEventTimerLabelFadeIn (78% similar) by autopilot */
/* adapted from similar verified C in tickEventTimerFadeIn (matched), with its names changed by decompdecomp */
extern void *gEventTimer;
extern void stepEventTimerSpriteAndDraw(void);
void insertEventTimerDrawEntry(void);
void eventTimerUpdateSprite(int);

/* Steps the event timer's alpha up by 16 each frame; once it reaches 0xFF, clamps it there and switches the per-frame callback to stepEventTimerSpriteAndDraw. Then redraws the sprite. */ void func_800223E0(void) {
    s32 alpha;

    alpha = *((u8 *)gEventTimer + 0x84);
    alpha += 16;
    if (alpha >= 0xFF) {

        *((void (**)(void))gEventTimer) = stepEventTimerSpriteAndDraw;
        alpha = 0xFF;
    }
    *((u8 *)gEventTimer + 0x84) = (u8)alpha;
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

