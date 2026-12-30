#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern void * gEventTimer;
void armEventOptionChoice(void);

M2C_UNK startEventFade(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK registerEventTimerTasks();                            /* extern */

/* Registers the event timer tasks, sets the fade counter to 10, starts a screen fade with colour 0xFF,0xFF,0xFF, and moves the callback to armEventOptionChoice. */ /* Registers the event timer tasks, sets the fade counter to 10, starts a black-to-clear screen fade, and moves the callback to armEventOptionChoice. */ void func_801B2F94(void) {
    registerEventTimerTasks();
    M2C_FIELD(gEventTimer, s16 *, 0x148) = 0xA;
    startEventFade(0xFF, 0xFF, 0xFF, 0x10);
    M2C_FIELD(gEventTimer, s32 *, 0) = &armEventOptionChoice;
}
