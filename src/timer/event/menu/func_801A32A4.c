#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void (*unk0)(void); u8 pad4[0x13C]; f64 unk140; f64 unk148; u8 pad150; u8 unk151; s16 unk152; } S;
extern S *gEventTimer;
void eventTimerAdd(void (*)(void), s32, s32);
void beginEventTimerSlideVariant(void);
void registerEventTimerLabelStates(void);
void registerEventTimerArmSlots(void);
void handleEventMenuInput(void);
void startEventTimerEntryWait(void);

/* Starts the event timer's input menu: queues the slide-in phase, sets the menu's layout values, runs the two menu setup steps, and installs the menu input handler before waiting for entry. */
void func_801A32A4(void) {
    eventTimerAdd(beginEventTimerSlideVariant, 0x4080, 1);
    gEventTimer->unk152 = 0x118;
    gEventTimer->unk151 = 1;
    gEventTimer->unk140 += 288.0;
    gEventTimer->unk148 = 16.0;
    registerEventTimerLabelStates();
    registerEventTimerArmSlots();
    gEventTimer->unk0 = handleEventMenuInput;
    startEventTimerEntryWait();
}

