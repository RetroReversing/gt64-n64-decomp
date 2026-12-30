#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s16 gFadeMode;
extern struct RaceEventTimer *gEventTimer;
extern void updateEventMenuInput(void);

/* Once the screen fade has finished (gFadeMode 0), hands the event timer's per-frame update to the event menu input handler. */
void func_801B4354(void) {
    if (gFadeMode == 0) {
        gEventTimer->update = updateEventMenuInput;
    }
}

