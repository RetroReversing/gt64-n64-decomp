#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void * gEventTimer;
extern s16 D_801CB102;
void beginEventTimerSlideVariant(void);
void updateEventMenuScreen(void);
void queueEventTimerEntryMenu(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

void startEventTimerEntryWait(void); /* matched callee */
M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

/* Sets up the event timer's entry state: starts the slide-in task, sets its position and timing, and moves to the wait state. */ void func_801A3F28(void) {
    void *temp_v0;

    eventTimerAdd(beginEventTimerSlideVariant, 0x4080, 1);
    M2C_FIELD(gEventTimer, s16 *, 0x152) = 0x121;
    M2C_FIELD(gEventTimer, s8 *, 0x151) = 1;
    temp_v0 = gEventTimer;
    M2C_FIELD(temp_v0, f64 *, 0x140) = (f64) (M2C_FIELD(temp_v0, f64 *, 0x140) + 288.0);
    M2C_FIELD(gEventTimer, s32 *, 0x164) = 0x120;
    M2C_FIELD(gEventTimer, f64 *, 0x148) = 16.0;
    D_801CB102 = 0;
    eventTimerAdd(updateEventMenuScreen, 0x4501, 1);
    M2C_FIELD(gEventTimer, s16 *, 0x162) = 0;
    M2C_FIELD(gEventTimer, s32 *, 0) = queueEventTimerEntryMenu;
    startEventTimerEntryWait();
}
