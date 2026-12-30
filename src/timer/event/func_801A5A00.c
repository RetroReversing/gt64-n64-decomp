#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* fitted from the matched look-alike eventMenuTick (100% similar) by autopilot */
typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} Block16;

extern Block16 D_801C0580;
extern s16 eventOptionCursor;
extern s16 eventOptionPos[];
extern s32 eventMenuDoneCallback;
extern u8 *gEventTimer;
extern void initEventTimerSlides(void);
extern void beginEventTimerScreenFade(void);
extern void startEventTimerExitSlide(void);
s32 pollEventMenuInput(s32 arg0);
void stepEventMenuCursor(void *arg0, u8 arg1);
void moveMenuCursor(void *arg0, s32 arg1);

/* Per-frame update for the event option menu: moves the cursor, reads input, and on confirm or cancel switches to the done or back state. */ void func_801A5A00(void) {
    s32 buf[6];
    s32 cursorIndex;
    s32 inputResult;

    *(Block16 *)&buf[0] = D_801C0580;
    moveMenuCursor(&eventOptionCursor, 4);
    cursorIndex = eventOptionCursor;
    if (cursorIndex != 4) {
        stepEventMenuCursor(&eventOptionPos[cursorIndex], ((u8 *)&buf[0])[0x23 - 0x20 + cursorIndex * 4]);
    }
    inputResult = pollEventMenuInput(0);
    if (inputResult > 0) {
        if (eventOptionCursor == 4) {
            eventMenuDoneCallback = (s32)initEventTimerSlides;
            *(s32 *)gEventTimer = (s32)beginEventTimerScreenFade;
            return;
        }
        eventOptionCursor = 4;
        return;
    }
    if (inputResult < 0) {
        *(s16 *)(gEventTimer + 0x158) = 0x4600;
        *(s16 *)(gEventTimer + 0x15A) = 0x46FF;
        *(s32 *)gEventTimer = (s32)startEventTimerExitSlide;
    }
}
