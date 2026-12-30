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
extern s16 eventConfirmSelection;
extern MenuGraphics D_801C0528;
extern MenuState *gEventTimer;

void stepEventMenuCursor(s32, u8);
s32 pollEventMenuInput(s32);
MenuTask *eventTimerAdd(void (*)(void), s32, s32);
void startEventSpritePhase2(void);
void startEventSpritePhase(void);
void eventConfirmMenuTick(void);
void tickEventCameraOffsets(void);

/* Per-frame confirm step for the event menu: the cursor moves over the choice; confirm
 * starts the event sprite phases and switches to eventConfirmMenuTick, cancel clears the flag. */
void func_801A9CC0(void) {
    s32 result;

    stepEventMenuCursor((s32)&eventConfirmSelection, 0xD);
    gEventTimer->selection = eventConfirmSelection + 1;
    result = pollEventMenuInput(0);
    if (result > 0) {
        gEventTimer->graphics = &D_801C0528;
        gEventMenuSel.flags &= 0xFFEF;
        eventTimerAdd(startEventSpritePhase2, 0x4B81, 1);
        eventTimerAdd(startEventSpritePhase, 0x4B82, 1);
        gEventTimer->active = 1;
        gEventTimer->update = eventConfirmMenuTick;
    } else if (result < 0) {
        gEventMenuSel.flags |= 0x10;
        gEventMenuSel.flags &= 0xFFFE;
    }
    tickEventCameraOffsets();
}

