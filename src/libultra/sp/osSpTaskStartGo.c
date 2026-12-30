#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
s32 spIsBusy(void);
void spWriteStatus(s32);

/* Waits until the RSP is not busy, then writes 0x125 to SP status to start the task. The task argument is unused. */
void osSpTaskStartGo(s32 task) {
    if (spIsBusy() != 0) {
        do {

        } while (spIsBusy() != 0);
    }
    spWriteStatus(0x125);
}

