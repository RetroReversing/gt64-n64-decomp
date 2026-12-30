#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void * gEventTimer;
extern u8 eventTimerConfirmWaitLabel[];
void setupEventTimerTargetLabelCallback(void);
void setupEventTimerLabel(void);
void beginEventTimerLabelLoadAlt3(void);
void handleEventTimerMenuInput(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

void loadEventTimerLabel(void *); /* matched callee */
M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

/* Sets up the event timer menu: loads its label, adds three menu tasks, and installs the menu input handler. */ void func_801BFC3C(void) {
    void *timerObj;

    loadEventTimerLabel((void *)eventTimerConfirmWaitLabel);
    M2C_FIELD(gEventTimer, s16 *, 0x76) = 0xFB;
    timerObj = gEventTimer;
    M2C_FIELD(timerObj, u8 *, 0x118) = (u8) (M2C_FIELD(timerObj, u8 *, 0x118) | 0x80);
    eventTimerAdd(setupEventTimerTargetLabelCallback, 0x11, 1);
    eventTimerAdd(setupEventTimerLabel, 0x12, 1);
    eventTimerAdd(beginEventTimerLabelLoadAlt3, 0x13, 1);
    M2C_FIELD(gEventTimer, s16 *, 0x120) = 0;
    M2C_FIELD(gEventTimer, s32 *, 0) = handleEventTimerMenuInput;
}
