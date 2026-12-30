#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct Trip {
    s32 a;
    s32 b;
    s32 c;
} Trip;

extern Trip eventMenuItemFlags;
extern void *gEventTimer;
extern s16 eventMenuCursor;
extern s32 eventMenuDoneCallback;
extern s16 D_8015FD90[];
extern void initEventTimerMenuEntries(void);
extern void beginEventTimerScreenFade(void);
extern void startEventTimerExitSlide(void);

s32 pollEventMenuInput(s32);
void stepEventMenuCursor(s32, u8);
void moveMenuCursor(s32, s32);

/* Per-frame tick for the event menu: moves the cursor, plays item feedback, and on A/B either confirms, backs out, or moves the cursor to the confirm item. */ void func_801A5C94(void) {
    s16 cursor;
    s32 input;
    Trip itemFlags;

    itemFlags = eventMenuItemFlags;
    moveMenuCursor((s32)&eventMenuCursor, 3);
    cursor = eventMenuCursor;
    if (cursor != 3) {
        stepEventMenuCursor((s32)(D_8015FD90 + cursor), ((u8 *)&itemFlags)[cursor * 4 + 3]);
    }
    input = pollEventMenuInput(0);
    if (input > 0) {
        if (eventMenuCursor == 3) {
            eventMenuDoneCallback = (s32)initEventTimerMenuEntries;
            *(s32 *)gEventTimer = (s32)beginEventTimerScreenFade;
            return;
        }
        eventMenuCursor = 3;
        return;
    }
    if (input < 0) {
        *(s16 *)((u8 *)gEventTimer + 0x158) = 0x4600;
        *(s16 *)((u8 *)gEventTimer + 0x15A) = 0x46FF;
        *(s32 *)gEventTimer = (s32)startEventTimerExitSlide;
    }
}
