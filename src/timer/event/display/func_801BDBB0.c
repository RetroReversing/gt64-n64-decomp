#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void *gEventTimer;
void fillEventRecordDisplay(s32);
extern void updateEventTimerLabels(void);

/* Fills the display row for saved event record 2, then makes the event timer update call updateEventTimerLabels. */ void func_801BDBB0(void) {
    fillEventRecordDisplay(2);
    *(void **)gEventTimer = updateEventTimerLabels;
}
