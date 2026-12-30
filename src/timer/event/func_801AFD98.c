#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 eventMenuChoice;
extern void * gEventTimer;
void func_801CB118(void);
void onEventMenuCloseTimer(void);
void func_801AFE60(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK requestScreenFade(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK navigateMenuCursor(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 pollEventMenuInput(M2C_UNK);                         /* extern */
M2C_UNK drawEventMenu();                            /* extern */

/* Per-frame event menu update: moves the cursor, draws the menu and polls input. A confirmed choice starts the matching event timer action and returns to the timer's next state; a cancel just records choice 3. */ void func_801AFD98(void) {
    s32 input;

    navigateMenuCursor(&func_801CB118, 4, 0);
    drawEventMenu();
    input = pollEventMenuInput(0);
    if ((input > 0) || ((input < 0) && (eventMenuChoice == 3))) {
        if (eventMenuChoice == 1) {
            M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0x10;
            eventTimerAdd(&onEventMenuCloseTimer, 0x4FFF, 1);
        }
        requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
        M2C_FIELD(gEventTimer, s32 *, 0) = &func_801AFE60;
        return;
    }
    if (input < 0) {
        eventMenuChoice = 3;
    }
}
