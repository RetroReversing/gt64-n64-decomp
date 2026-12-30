#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void (*unk0)(void); u8 pad4[0x13C]; f64 unk140; f64 unk148; u8 pad150; u8 unk151; s16 unk152; } S;
extern S *gEventTimer;
void eventTimerAdd(void (*)(void), s32, s32);
void beginEventTimerSlideVariant(void);
void addEventTimerMenuTimers(void);
void addEventTimerTargetTimers(void);
void updateEventMenuConfirm(void);
void startEventTimerEntryWait(void);

/* Enters the menu confirm screen: queues the slide-in, sets the slide offsets and flags,
   runs the two setup helpers, makes updateEventMenuConfirm the per-frame callback, and
   starts the entry wait. */
void func_801A359C(void) {
    eventTimerAdd(beginEventTimerSlideVariant, 0x4080, 1);
    gEventTimer->unk152 = 0x118;
    gEventTimer->unk151 = 1;
    gEventTimer->unk140 += 288.0;
    gEventTimer->unk148 = 16.0;
    addEventTimerMenuTimers();
    addEventTimerTargetTimers();
    gEventTimer->unk0 = updateEventMenuConfirm;
    startEventTimerEntryWait();
}
