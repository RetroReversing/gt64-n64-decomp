#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s32 D_801C0A58;
extern void *gEventTimer;
extern void loadEventTimerLabel(void *);
extern void startEventTimerCursor(void);
extern void func_801C0A1C(void);

/* Loads the cursor label, installs the cursor's per-frame callback on the event timer, and starts the cursor. */ void func_801A86D8(void) {
    loadEventTimerLabel(&D_801C0A58);
    *(void **)((s8 *)gEventTimer + 0x128) = func_801C0A1C;
    startEventTimerCursor();
}
