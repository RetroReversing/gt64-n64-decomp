#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 D_801C0AF8[];
void loadEventTimerLabel(void *);
void initEventTimerTargetOffset(void);

/* Loads the default target label into the event timer, sets its display flag (0x80 at +0x118), then starts target offset sync. */ void func_801A8F48(void) {
    u8 *temp_v0;

    loadEventTimerLabel(D_801C0AF8);
    *(s16 *)(gEventTimer + 0x76) = 0x80;
    temp_v0 = gEventTimer;
    temp_v0[0x118] = (u8)(temp_v0[0x118] | 0x80);
    initEventTimerTargetOffset();
}

