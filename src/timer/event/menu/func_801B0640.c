#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern u16 padButtonsPressed;
extern void * gEventTimer;
void func_801CB11A(void);
void eventTimerUpdateMenu(void);

M2C_UNK navigateMenuCursor(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK drawEventMenu();                            /* extern */

/* Runs the event timer menu each frame: moves the cursor, draws the menu, and on the confirm button (0x8000) returns to the menu update handler. */ void func_801B0640(void) {
    navigateMenuCursor(&func_801CB11A, 2, 0);
    drawEventMenu();
    if (padButtonsPressed & 0x8000) {
        M2C_FIELD(gEventTimer, s16 *, 0x128) = 0;
        M2C_FIELD(gEventTimer, s32 *, 0) = &eventTimerUpdateMenu;
    }
}
