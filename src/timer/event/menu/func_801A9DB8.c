#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct MenuGraphics MenuGraphics;

typedef struct MenuState {
    void (*update)(void);
    u8 pad04[0x104];
    MenuGraphics *graphics;
    u8 pad10c[0x54];
    s16 active;
} MenuState;

typedef struct Options {
    u8 pad00[0x18];
    s16 flags;
} Options;

extern Options gEventMenuSel;
extern s16 D_80162CE4;
extern s16 gEventTimerControllerRows;
extern MenuGraphics gEventTimerDescTable;
extern MenuState *gEventTimer;

void stepEventMenuCursor(s32, u8);
s32 pollEventMenuInput(s32);
s32 addEventTimerRange(u16, u16);
void updateEventConfirmMenu(void);
void eventMenuCancelTick(void);
void tickEventCameraOffsets(void);

/* Per-frame tick for the event confirm menu: confirm locks in the chosen row and moves on to the next menu, cancel shows the description and returns to the confirm screen. */ void func_801A9DB8(void) {
    s32 input;

    stepEventMenuCursor((s32)&D_80162CE4, 1);
    input = pollEventMenuInput(0);
    if (input > 0) {
        gEventMenuSel.flags |= 1;
        gEventTimerControllerRows = D_80162CE4;
        gEventTimer->active = 2;
        gEventTimer->update = eventMenuCancelTick;
    }
    if (input < 0) {
        gEventTimer->graphics = &gEventTimerDescTable;
        addEventTimerRange(0x4B80, 0x4B8F);
        gEventTimer->update = updateEventConfirmMenu;
    }
    tickEventCameraOffsets();
}

