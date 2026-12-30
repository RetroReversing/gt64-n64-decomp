#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern void * gEventTimer;
void beginEventTimerSlideVariant(void);
void eventOptionMenuUpdate(void);

void startEventTimerEntryWait(void); /* matched callee */
void queueEventTimerSlideEntry(void); /* matched callee */
M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

/* Queues the slide callback on the event timer list, sets the entry label and slide state, nudges the timer 288 units along its track, then hands over to the entry-wait state. */ void func_801A5884(void) {
    void *timer;

    eventTimerAdd(&beginEventTimerSlideVariant, 0x4080, 1);
    M2C_FIELD(gEventTimer, s16 *, 0x152) = 0x123;
    M2C_FIELD(gEventTimer, s8 *, 0x151) = 1;
    queueEventTimerSlideEntry();
    M2C_FIELD(gEventTimer, s32 *, 0x164) = 0x120;
    timer = gEventTimer;
    M2C_FIELD(timer, f64 *, 0x140) = (f64) (M2C_FIELD(timer, f64 *, 0x140) + 288.0);
    M2C_FIELD(gEventTimer, f64 *, 0x148) = 16.0;
    M2C_FIELD(gEventTimer, s32 *, 0) = &eventOptionMenuUpdate;
    startEventTimerEntryWait();
}
