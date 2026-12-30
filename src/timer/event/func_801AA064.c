#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *gEventTimer;
void eventTimerAdd(void *, s32, s32);
void eventSpriteMenuTick(void);
void eventTimerConfirmStep1(void);
void eventTimerConfirmStep2(void);
void eventTimerConfirmStep3(void);
void eventTimerConfirmStep4(void);
void eventTimerConfirmStep5(void);

/* Sets up the event sprite menu: resets the timer's position fields, registers its five phase callbacks in the timer list, and makes eventSpriteMenuTick the per-frame update. */ void func_801AA064(void) {
    *(f64 *)((char *)gEventTimer + 0x40) = 144.0;
    *(f64 *)((char *)gEventTimer + 0x48) = 0.0;
    *(f64 *)((char *)gEventTimer + 0x50) = 0.0;
    eventTimerAdd((void *)eventTimerConfirmStep1, 0x4B41, 1);
    eventTimerAdd((void *)eventTimerConfirmStep2, 0x4B42, 1);
    eventTimerAdd((void *)eventTimerConfirmStep3, 0x4B43, 1);
    eventTimerAdd((void *)eventTimerConfirmStep4, 0x4B44, 1);
    eventTimerAdd((void *)eventTimerConfirmStep5, 0x4B45, 1);
    *(s32 *)gEventTimer = (s32)eventSpriteMenuTick;
}
