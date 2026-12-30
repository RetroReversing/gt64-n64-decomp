#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void *gEventTimer;
void fillEventRecordDisplay(s32);
extern void updateEventTimerLabels(void);

/* Fills the event record display with saved record 1, then sets the event timer's update callback to updateEventTimerLabels. */ /* Fills the event record display (mode 1), then sets the event timer's update callback to updateEventTimerLabels. */ void func_801BDB7C(void) {
    fillEventRecordDisplay(1);
    *(void **)gEventTimer = updateEventTimerLabels;
}
