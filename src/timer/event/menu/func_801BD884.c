#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s32 gEventTimer;
s32 pollEventMenuInput(s32);
void armEventTimerFreeFade(void);

/* Polls the event menu for input; when it reports a choice, moves the event timer into its free fade state. */ void func_801BD884(void) {
    if (pollEventMenuInput(0) != 0) {
        *(void **)gEventTimer = armEventTimerFreeFade;
    }
}
