#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void * gEventTimer;
void eventTimerInitTargetLabel(void);
extern u8 D_801C0958[];
extern u8 D_801C0824[];
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

void loadEventTimerLabel(void *); /* matched callee */
M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK startEventTimerTargetSync();                            /* extern */

/* Sets up the target-selection phase: registers the target label callback, loads the label text, sets the timer's label fields, then hooks up the target sync. */ void func_801A7DF0(void) {
    eventTimerAdd(eventTimerInitTargetLabel, 0x4882, 1);
    loadEventTimerLabel((void *)D_801C0958);
    M2C_FIELD(gEventTimer, s16 *, 0x122) = 7;
    M2C_FIELD(gEventTimer, s32 *, 0x128) = D_801C0824;
    startEventTimerTargetSync();
}
