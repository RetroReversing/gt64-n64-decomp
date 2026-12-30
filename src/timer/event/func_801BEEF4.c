#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u16 gEventTimerStep;
extern s32 *gEventTimer;
extern void enterEventTimerSelection(void);
/* Counts the event timer down by its step each frame; when it reaches zero, switches to enterEventTimerSelection. */ void func_801BEEF4(void) {
    gEventTimer[7] = gEventTimer[7] - gEventTimerStep;
    if (gEventTimer[7] <= 0) {
        *gEventTimer = (s32)&enterEventTimerSelection;
    }
}
