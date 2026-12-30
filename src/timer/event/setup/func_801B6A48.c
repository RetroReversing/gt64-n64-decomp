#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void *gEventTimer;
void enterEventTimerRow(void);

/* Selects racer 2 on the event timer and enters its menu row. */ void func_801B6A48(void) {
    *(s16 *)((s8 *)gEventTimer + 0x22) = 2;
    enterEventTimerRow();
}

