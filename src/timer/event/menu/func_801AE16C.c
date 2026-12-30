#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef union SampleTable {
    u32 words[3];
    u16 entries[6];
} SampleTable;

typedef struct HudSelection {
    u8 pad0[0x120];
    s16 group;
    s16 selection;
} HudSelection;

typedef struct HudState {
    u8 pad0[0xC];
    HudSelection *selection;
    u8 pad10[0x38];
    f64 result;
} HudState;

extern const SampleTable sEventSelectionValues;
extern const s16 eventMenuCursors[];
extern HudState *gEventTimer;
extern HudSelection *eventTimerTarget;

void eventTimerUpdateSprite(u8);
void insertEventTimerDrawEntry(void);

/* Looks up the value for the current menu selection in sEventSelectionValues, stores it as the timer result, and redraws the timer sprite. */ void func_801AE16C(void) {
    SampleTable values;
    s32 entryIndex;

    values = sEventSelectionValues;
    eventTimerTarget = gEventTimer->selection;
    entryIndex = eventTimerTarget->selection - eventMenuCursors[eventTimerTarget->group];
    gEventTimer->result = (f64)(u32)values.entries[entryIndex];
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

