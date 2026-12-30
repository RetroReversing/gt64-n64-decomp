#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s16 D_800E8882;
extern s32 * gEventTimer;
/* Starts the event timer label menu: fades the screen in, clears the menu flag, runs one label update, and installs updateEventTimerLabelMenu as the timer's per-frame callback. */ void func_801B54B4(void) {
    startEventFade(0xFF, 0xFF, 0xFF, 0x20);
    D_800E8882 = 0;
    updateEventTimerLabelMenu();
    *gEventTimer = updateEventTimerLabelMenu;
}
