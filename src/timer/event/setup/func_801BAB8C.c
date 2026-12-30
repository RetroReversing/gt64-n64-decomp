#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s32 * gEventTimer;
void beginEventTimerTargetLabel(void);
void drawEventTimerSprite(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK setupEventCarSlot(M2C_UNK);                     /* extern */

/* Sets up the event timer's target-label step: queues the label callback, sets up car slot 0, and points the timer at its sprite draw. */ void func_801BAB8C(void) {
    eventTimerAdd(&beginEventTimerTargetLabel, 0x481F, 1);
    setupEventCarSlot(0);
    *gEventTimer = &drawEventTimerSprite;
}
