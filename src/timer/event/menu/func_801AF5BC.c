#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 eventMenuRow;
extern void * gEventTimer;
void func_801CB114(void);
void onEventMenuCloseTimer(void);
void func_801AF684(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK requestScreenFade(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK navigateMenuCursor(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 pollEventMenuInput(M2C_UNK);                         /* extern */
M2C_UNK drawEventMenu();                            /* extern */

/* Per-frame event menu update: moves the cursor, redraws the rows, and handles the pad. A press (or B on the last row) closes the menu, arming the close timer on row 1; B elsewhere jumps to the last row. */ void func_801AF5BC(void) {
    s32 menuInput;

    navigateMenuCursor(&func_801CB114, 4, 0);
    drawEventMenu();
    menuInput = pollEventMenuInput(0);
    if ((menuInput > 0) || ((menuInput < 0) && (eventMenuRow == 3))) {
        if (eventMenuRow == 1) {
            M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0x10;
            eventTimerAdd(&onEventMenuCloseTimer, 0x4FFF, 1);
        }
        requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
        M2C_FIELD(gEventTimer, s32 *, 0) = &func_801AF684;
        return;
    }
    if (menuInput < 0) {
        eventMenuRow = 3;
    }
}
