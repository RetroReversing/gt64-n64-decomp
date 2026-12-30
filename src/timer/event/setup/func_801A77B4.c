#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void * gEventTimer;
extern u8 D_801C9BB4[];
void func_801C0608(void);
void startEventTimerTargetSetup(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

void loadEventTimerLabel(void *); /* matched callee */
M2C_UNK sprintf(s32, M2C_UNK);                      /* extern */

/* Formats the label text into labelObj at offset 0x26 and resets the event timer's display fields, then installs startEventTimerTargetSetup as the next callback. */ void func_801A77B4(s32 labelObj) {
    void *temp_v0;

    sprintf(labelObj + 0x26, D_801C9BB4);
    M2C_FIELD(gEventTimer, s16 *, 0x120) = 0;
    M2C_FIELD(gEventTimer, s16 *, 0x122) = 3;
    loadEventTimerLabel((void *)func_801C0608);
    M2C_FIELD(gEventTimer, s16 *, 0x76) = 0x78;
    temp_v0 = gEventTimer;
    M2C_FIELD(temp_v0, u8 *, 0x118) = (u8) (M2C_FIELD(temp_v0, u8 *, 0x118) | 0x80);
    M2C_FIELD(gEventTimer, s32 *, 0) = startEventTimerTargetSetup;
}
