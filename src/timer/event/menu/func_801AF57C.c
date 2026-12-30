#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s32 gEventTimer;
extern s16 gFadeMode;
void drawEventMenu(void);
void tickEventMenuInput(void);

/* Keeps drawing the event menu each frame; once the fade is finished (gFadeMode == 0), hands the timer over to menu input. */ void func_801AF57C(void) {
    drawEventMenu();
    if (gFadeMode == 0) {
        *(void **)gEventTimer = tickEventMenuInput;
    }
}
