#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void *gEventTimer;
void enterEventTimerRow(void);

/* Moves the event timer menu to row 3 (the index field at 0x22) and enters that row. */ void func_801B6A74(void) {
    *(s16 *)((u8 *)gEventTimer + 0x22) = 3;
    enterEventTimerRow();
}
