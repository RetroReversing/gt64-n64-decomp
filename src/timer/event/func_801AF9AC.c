#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 gEventMenuSelection;
extern void * gEventTimer;
void func_801CB116(void);
void onEventMenuCloseTimer(void);
void func_801AFA74(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK requestScreenFade(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK navigateMenuCursor(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 pollEventMenuInput(M2C_UNK);                         /* extern */
M2C_UNK drawEventMenu();                            /* extern */

/* Polls the event menu once: moves the cursor, and on a confirm (or a cancel from the selection-3 state) sets the timer state and leaves; a negative input only marks selection 3. */ void func_801AF9AC(void) {
    s32 input;

    navigateMenuCursor(&func_801CB116, 4, 0);
    drawEventMenu();
    input = pollEventMenuInput(0);
    if ((input > 0) || ((input < 0) && (gEventMenuSelection == 3))) {
        if (gEventMenuSelection == 1) {
            M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0x10;
            eventTimerAdd(&onEventMenuCloseTimer, 0x4FFF, 1);
        }
        requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
        M2C_FIELD(gEventTimer, s32 *, 0) = &func_801AFA74;
        return;
    }
    if (input < 0) {
        gEventMenuSelection = 3;
    }
}
