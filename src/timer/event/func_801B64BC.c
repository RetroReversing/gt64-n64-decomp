#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern struct RaceEventTimer *gEventTimer;
void func_801B6394(void);

/* Marks racer 1 as the active racer on the event timer, then runs the next step. */
void func_801B64BC(void) {
    gEventTimer->racerNum = 1;
    func_801B6394();
}

