#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void * gEventTimer;
extern u8 D_801C9B74[];
void func_801C0608(void);
void startEventTimerTargetSetup(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

void loadEventTimerLabel(void *); /* matched callee */
M2C_UNK sprintf(s32, M2C_UNK);                      /* extern */

/* Formats the entry's label text, sets the timer's counters, loads the event timer label, and sets the timer's update callback to startEventTimerTargetSetup. */ void func_801A73C4(s32 entry) {
    void *timer;

    sprintf(entry + 0x26, D_801C9B74);
    M2C_FIELD(gEventTimer, s16 *, 0x120) = 0;
    M2C_FIELD(gEventTimer, s16 *, 0x122) = 2;
    loadEventTimerLabel((void *)func_801C0608);
    M2C_FIELD(gEventTimer, s16 *, 0x76) = 0x78;
    timer = gEventTimer;
    M2C_FIELD(timer, u8 *, 0x118) = (u8) (M2C_FIELD(timer, u8 *, 0x118) | 0x80);
    M2C_FIELD(gEventTimer, s32 *, 0) = startEventTimerTargetSetup;
}
