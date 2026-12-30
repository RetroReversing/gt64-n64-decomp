#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct MenuGraphics MenuGraphics;
typedef struct MenuTask MenuTask;

typedef struct MenuState {
    void (*update)(void);
    u8 pad04[0x70];
    u16 selection;
    u8 pad76[0x92];
    MenuGraphics *graphics;
    u8 pad10c[0x54];
    s16 active;
} MenuState;

typedef struct Options {
    u8 pad00[0x18];
    s16 flags;
} Options;

extern Options gEventMenuSel;
extern s16 eventSpriteMenuCursor;
extern MenuGraphics D_801C0528;
extern MenuState *gEventTimer;

void stepMenuCursorPad1(s32, u8);
s32 pollEventMenuInput(s32);
MenuTask *eventTimerAdd(void (*)(void), s32, s32);
void startEventSpritePhase2(void);
void startEventSpritePhase(void);
void eventMenuHandleInput(void);
void eventTimerCameraTick(void);

/* Per-frame sprite-phase event menu: runs the cursor, and on A starts the sprite phase, on B clears the option flag. */ void func_801AA134(void) {
    s32 input;

    stepMenuCursorPad1((s32)&eventSpriteMenuCursor, 0xD);
    gEventTimer->selection = eventSpriteMenuCursor + 1;
    input = pollEventMenuInput(1);
    if (input > 0) {
        gEventTimer->graphics = &D_801C0528;
        gEventMenuSel.flags &= 0xFFDF;
        eventTimerAdd(startEventSpritePhase2, 0x4B91, 1);
        eventTimerAdd(startEventSpritePhase, 0x4B92, 1);
        gEventTimer->active = 1;
        gEventTimer->update = eventMenuHandleInput;
    } else if (input < 0) {
        gEventMenuSel.flags |= 0x20;
        gEventMenuSel.flags &= 0xFFFD;
    }
    eventTimerCameraTick();
}

