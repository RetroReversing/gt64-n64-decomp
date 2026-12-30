#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void *gEventTimer;
void func_801B6394(void);

/* Sets the event timer's racer number to 3, then runs the follow-up step at func_801B6394. */ void func_801B6514(void) {
    *(s16 *)((u8 *)gEventTimer + 0x22) = 3;
    func_801B6394();
}

