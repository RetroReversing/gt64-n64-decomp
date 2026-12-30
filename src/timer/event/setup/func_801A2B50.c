#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct { u8 pad[0x1C]; s32 f1C; } GtObj;
extern GtObj *gEventTimer;
extern char D_801A28E0[];
void setEventTimerCallback(void *, s32);

/* Sets the entry wait state (0x120) and installs tickEventTransition as the per-frame callback. */
void func_801A2B50(void) {
    gEventTimer->f1C = 0x120;
    setEventTimerCallback(D_801A28E0, 0);
}

