#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void (**gEventTimer)(void);
extern void eventTimerFree(void);

/* Points the event timer's update callback at eventTimerFree, which returns the timer to the pool. */ void func_801ADDD0(void) {
    *gEventTimer = &eventTimerFree;
}
