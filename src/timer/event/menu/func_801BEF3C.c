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

typedef struct {
    Callback callback;
    u8 pad04[0x11C];
    OverlaySelection selection;
} OverlayState;

extern OverlayState *gEventTimer;
void selectEventTimerTarget(void);
void tickEventTimerSlotWait(void);
void *eventTimerAdd(Callback, u32, s32);

/* Enters target selection: resets the selection state, points it at the first entry, queues selectEventTimerTarget, and switches the handler to tickEventTimerSlotWait. */ void func_801BEF3C(void) {
    OverlaySelection *selection = &gEventTimer->selection;
    s32 index = (selection->state = 0);

    selection->ready = 0;
    selection->amount = 0;
    selection->counter = 0;
    selection->selected = &selection->table[(u16)index];
    eventTimerAdd(selectEventTimerTarget, 0x4100, 1);
    gEventTimer->callback = tickEventTimerSlotWait;
}

