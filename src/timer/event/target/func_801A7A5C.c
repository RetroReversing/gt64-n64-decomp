#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *gEventTimer;
extern u8 D_801C09BC[];
void loadEventTimerLabel(void *);
void syncEventTimerTargetDisplay(void);
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

/* Loads the event timer label and sets its display fields, then installs the next per-frame callback. */ void func_801A7A5C(void) {
    void *temp_v1;

    loadEventTimerLabel(D_801C09BC);
    M2C_FIELD(gEventTimer, s16 *, 0x122) = 7;
    M2C_FIELD(gEventTimer, f64 *, 0x48) = 136.0;
    M2C_FIELD(gEventTimer, u8 *, 0x84) = 0x80;
    M2C_FIELD(gEventTimer, s16 *, 0x76) = 0x7D;
    temp_v1 = gEventTimer;
    M2C_FIELD(temp_v1, u8 *, 0x118) = (u8) (M2C_FIELD(temp_v1, u8 *, 0x118) | 0x80);
    M2C_FIELD(gEventTimer, s32 *, 0) = syncEventTimerTargetDisplay;
}
