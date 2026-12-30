#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void * gEventTimer;
extern u8 D_801C13BC[];
void refreshEventTimerLabel(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

void loadEventTimerLabel(void *); /* matched callee */
/* Loads the event timer label, clears its hold counter, sets the hold time and flags the timer, then hands over to refreshEventTimerLabel. */ void func_801B2780(void) {
    void *timer;

    loadEventTimerLabel((void *)D_801C13BC);
    M2C_FIELD(gEventTimer, s16 *, 0x80) = 0;
    M2C_FIELD(gEventTimer, s16 *, 0x76) = 0xC5;
    timer = gEventTimer;
    M2C_FIELD(timer, u8 *, 0x118) = (u8) (M2C_FIELD(timer, u8 *, 0x118) | 0x80);
    M2C_FIELD(gEventTimer, s32 *, 0) = refreshEventTimerLabel;
}
