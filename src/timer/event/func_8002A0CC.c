#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 updateEventTimerControl(void *, s32);
s32 getActorSlot(s16);
extern void *gEventTimer;
extern char gTimerPathEntries[];
extern s32 attachEventPathActor;

/* Moves the event actor one step along its path entry; when the countdown runs out, switches gEventTimer to attachEventPathActor and updates the path control. */ void func_8002A0CC(void) {
    void *pathEntry;

    pathEntry = (*(u16 *)((s8 *)gEventTimer + 0x22) * 0xA8) - 0xA8 + gTimerPathEntries;
    *(s32 *)((s8 *)pathEntry + 0x14) = *(s32 *)((s8 *)pathEntry + 0x14) - 0x14D;
    if (*(s32 *)((s8 *)pathEntry + 0x14) <= 0) {
        *(s32 **)gEventTimer = &attachEventPathActor;
    }
    updateEventTimerControl(pathEntry, getActorSlot(*(s16 *)((s8 *)gEventTimer + 0x22)));
}

