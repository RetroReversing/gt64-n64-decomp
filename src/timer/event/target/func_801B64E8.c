#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void *gEventTimer;
void func_801B6394(void);

/* Sets the event timer's racer number (0x22) to 2 (racer 2, 1-based), then runs the follow-up update at func_801B6394. */ void func_801B64E8(void) {
    *(s16 *)((s8 *)gEventTimer + 0x22) = 2;
    func_801B6394();
}
