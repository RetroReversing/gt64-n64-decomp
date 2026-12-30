#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s16 gFadeMode;
extern u8 D_801AE3A8;
extern u8 D_801AE69C;
void setEventTimerCallback(void *, void *);
void drawEventMenu(void);

/* Draws the event menu each frame; once the fade mode reaches -4, switches the timer to its hold callbacks. */
void func_801AF3B0(void) {
    drawEventMenu();
    if (gFadeMode == -4) {
        setEventTimerCallback(&D_801AE3A8, &D_801AE69C);
    }
}

