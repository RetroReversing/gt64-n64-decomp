#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s16 gFadeMode;
extern void *gEventTimer;
void waitEventTimerConfirmPress(void);
/* Waits for the screen fade to finish, then hands the event timer to the confirm-press state. */ void func_801B9C4C(void) {
    if (gFadeMode == 0) {
        *(void **)gEventTimer = (void *)&waitEventTimerConfirmPress;
    }
}
