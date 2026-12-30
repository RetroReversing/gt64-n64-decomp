#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef void (*Callback)(void);

typedef struct {
    u8 data[0x20];
} OverlayEntry;

typedef struct {
    u16 state;
    u16 ready;
    u16 amount;
    u16 counter;
    OverlayEntry *table;
    OverlayEntry *selected;
} OverlaySelection;

typedef struct OverlayState {
    Callback callback;
    u8 pad04[8];
    struct OverlayState *child;
    u8 pad10[0xC];
    OverlayEntry *table;
    u8 pad20[0x100];
    OverlaySelection selection;
} OverlayState;

extern OverlayState *gEventTimer;
extern OverlayState *eventTimerTarget;
extern s16 gFadeMode;
void eventTimerOverlayIdle(void);

/* When the screen fade reaches mode -4, hands the overlay selection's table to the child overlay and switches the timer callback to eventTimerOverlayIdle. */ void func_801BE9D8(void) {
    OverlaySelection *selection;

    if (gFadeMode == -4) {
        selection = &gEventTimer->selection;
        eventTimerTarget = gEventTimer->child;
        eventTimerTarget->table = selection->table;
        gEventTimer->callback = eventTimerOverlayIdle;
    }
}

