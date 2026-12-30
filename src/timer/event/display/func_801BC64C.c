#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
void drawEventTimerHud(void);
extern void *gEventTimer;
extern char D_801C18F8[];
extern s32 gEventRecordBuf;
void setEventTimerValue(s32, void *);

/* Writes the HUD value from the event record buffer and points the timer state at drawEventTimerHud. */ void func_801BC64C(void) {
    setEventTimerValue(gEventRecordBuf + 0x34, D_801C18F8);
    *(void **)gEventTimer = (void *)drawEventTimerHud;
}
