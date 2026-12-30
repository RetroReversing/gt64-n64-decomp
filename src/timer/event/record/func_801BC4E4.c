#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s32 **gEventTimer;
extern u8 *gEventRecordBuf;
extern u8 D_801C18E4;
extern s32 drawEventHeaderLabels;
void setEventTimerValue(u8 *, u8 *);

/* Formats the first event record's time into the timer display, then switches the event timer callback to drawEventHeaderLabels. */ void func_801BC4E4(void) {
    setEventTimerValue(gEventRecordBuf + 4, &D_801C18E4);
    *gEventTimer = &drawEventHeaderLabels;
}
