#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void * gEventTimer;
extern u8 D_801C9B84[];
void func_801C061C(void);
void startEventTimerTargetSetup(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

void loadEventTimerLabel(void *); /* matched callee */
M2C_UNK sprintf(s32, M2C_UNK);                      /* extern */

/* Formats the entry's label text, sets the timer's counters, loads the event timer label, and sets the timer's update callback to startEventTimerTargetSetup. */ void func_801A7458(s32 entry) {
    void *temp_v0;

    sprintf(entry + 0x26, D_801C9B84);
    M2C_FIELD(gEventTimer, s16 *, 0x120) = 1;
    M2C_FIELD(gEventTimer, s16 *, 0x122) = 2;
    loadEventTimerLabel((void *)func_801C061C);
    M2C_FIELD(gEventTimer, s16 *, 0x76) = 0x78;
    temp_v0 = gEventTimer;
    M2C_FIELD(temp_v0, u8 *, 0x118) = (u8) (M2C_FIELD(temp_v0, u8 *, 0x118) | 0x80);
    M2C_FIELD(gEventTimer, s32 *, 0) = startEventTimerTargetSetup;
}
