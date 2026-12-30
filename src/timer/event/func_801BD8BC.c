#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void **gEventTimer;
void beginEventTimerFree(void);

/* Starts a white screen fade (0x10) and queues beginEventTimerFree as the next event timer callback. */ void func_801BD8BC(void) {
    requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
    *gEventTimer = beginEventTimerFree;
}
