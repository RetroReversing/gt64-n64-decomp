#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void (*unk0)(void); u8 pad4[0x13C]; f64 unk140; f64 unk148; u8 pad150; u8 unk151; s16 unk152; } S;
extern S *gEventTimer;
void eventTimerAdd(void (*)(void), s32, s32);
void beginEventTimerSlideVariant(void);
void addEventYesNoMenuTimers(void);
void addEventTimerTargets(void);
void updateEventYesNoMenu(void);
void startEventTimerEntryWait(void);

/* Opens the event yes/no menu: queues the slide-in, sets the menu offsets, switches the timer's update callback to updateEventYesNoMenu and waits for the entry. */ void func_801A3874(void) {
    eventTimerAdd(beginEventTimerSlideVariant, 0x4080, 1);
    gEventTimer->unk152 = 0x118;
    gEventTimer->unk151 = 1;
    gEventTimer->unk140 += 288.0;
    gEventTimer->unk148 = 16.0;
    addEventYesNoMenuTimers();
    addEventTimerTargets();
    gEventTimer->unk0 = updateEventYesNoMenu;
    startEventTimerEntryWait();
}

