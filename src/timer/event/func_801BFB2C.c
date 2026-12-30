#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s16 gFadeMode;
extern void * gEventTimer;
extern u8 D_801C9A8C[];
void startEventTimerSlideInput(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

void loadEventTimerLabel(void *); /* matched callee */
/* Starts the event timer with the default label: clears the fade mode, loads the label, sets field 0x76 to 0xFF and flag 0x80 in 0x118, then installs startEventTimerSlideInput as the state. */ void func_801BFB2C(void) {
    void *timer;

    gFadeMode = 0;
    loadEventTimerLabel((void *)D_801C9A8C);
    M2C_FIELD(gEventTimer, s16 *, 0x76) = 0xFF;
    timer = gEventTimer;
    M2C_FIELD(timer, u8 *, 0x118) = (u8) (M2C_FIELD(timer, u8 *, 0x118) | 0x80);
    M2C_FIELD(gEventTimer, s32 *, 0) = startEventTimerSlideInput;
}
