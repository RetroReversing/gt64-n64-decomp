#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void * gEventTimer;
void initEventTimerLabelState(void);
extern u8 D_801C08E0[];
void func_801C07B4(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

void loadEventTimerLabel(void *); /* matched callee */
M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK startEventTimerTargetSync();                            /* extern */

/* Queues the label-state task, loads the label text, sets the timer's state to 7 with the next callback, then starts the label state. */ void func_801A7C98(void) {
    eventTimerAdd(initEventTimerLabelState, 0x4880, 1);
    loadEventTimerLabel((void *)D_801C08E0);
    M2C_FIELD(gEventTimer, s16 *, 0x122) = 7;
    M2C_FIELD(gEventTimer, s32 *, 0x128) = func_801C07B4;
    startEventTimerTargetSync();
}
