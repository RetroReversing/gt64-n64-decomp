#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
void func_801A5D9C(void);
void startEventTimerAfterFade(void);
extern void *gEventTimer;
void requestScreenFade(s32, s32, s32, s32);

/* Begins the event timer's screen fade: runs the pre-fade step, fades the screen to white, and sets the timer's callback for after the fade. */ void func_801A6118(void) {
    func_801A5D9C();
    requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
    *(void **)gEventTimer = (void *)startEventTimerAfterFade;
}
