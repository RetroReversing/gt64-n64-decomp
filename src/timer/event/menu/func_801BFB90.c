#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void *gEventTimer;
extern void handleEventTimerSlideInput(void);

/* Sets the slide-input flag (0x120) on the event timer and makes handleEventTimerSlideInput its per-frame callback. */
void func_801BFB90(void) {
    *(s16 *)((u8 *)gEventTimer + 0x120) = 1;
    *(void **)gEventTimer = (void *)handleEventTimerSlideInput;
}

