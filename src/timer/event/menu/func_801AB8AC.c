#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 D_801C0C70[];
void loadEventTimerLabel(void *entry);
void eventTimerPollMenu(void);

/* Enters the event timer menu: loads the menu label, sets the fade-out alpha and a full palette, then switches the per-frame callback to eventTimerPollMenu. */
void func_801AB8AC(void) {
    loadEventTimerLabel(D_801C0C70);
    *(u8 *)(gEventTimer + 0x85) = 0x60;
    *(u16 *)(gEventTimer + 0x76) = 0xFFFF;
    *(void **)gEventTimer = eventTimerPollMenu;
}

