#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} Block16;

extern Block16 D_801C0570;
extern s16 gEventMenuCursor;
extern s16 D_8015FD80[];
extern s32 eventMenuDoneCallback;
extern u8 *gEventTimer;
extern void initEventSlideMenu(void);
extern void beginEventTimerScreenFade(void);
extern void setupEventMenuEntry(void);
s32 pollEventMenuInput(s32 arg0);
void stepEventMenuCursor(void *arg0, u8 arg1);
void moveMenuCursor(void *arg0, s32 arg1);

/* Per-frame event menu tick: moves the cursor, updates the item under it, and reads input. Confirming on the last item hands off to initEventSlideMenu and beginEventTimerScreenFade. Cancelling switches to setupEventMenuEntry. */ void func_801A5064(void) {
    s32 buf[6];
    s32 cursor;
    s32 pollResult;

    *(Block16 *)&buf[0] = D_801C0570;
    moveMenuCursor(&gEventMenuCursor, 3);
    cursor = gEventMenuCursor;
    if (cursor != 3) {
        stepEventMenuCursor(&D_8015FD80[cursor], ((u8 *)&buf[0])[0x23 - 0x20 + cursor * 4]);
    }
    pollResult = pollEventMenuInput(0);
    if (pollResult > 0) {
        if (gEventMenuCursor == 3) {
            eventMenuDoneCallback = (s32)initEventSlideMenu;
            *(s32 *)gEventTimer = (s32)beginEventTimerScreenFade;
            return;
        }
        gEventMenuCursor = 3;
        return;
    }
    if (pollResult < 0) {
        *(s16 *)(gEventTimer + 0x158) = 0x4600;
        *(s16 *)(gEventTimer + 0x15A) = 0x46FF;
        *(s32 *)gEventTimer = (s32)setupEventMenuEntry;
    }
}
