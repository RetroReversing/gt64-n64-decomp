#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
s32 steerEventTrackActor();
s32 updateEventTimerControl();
s32 getActorSlot();
extern void *gEventTimer;
extern void *gTrackPath;
extern char gTimerPathEntries[];
extern s32 updateEventTimerPathEntry;

/* Sets up this event timer's path entry (one per slot, 0xA8 bytes each) from the track path header, runs the first waypoint and slot setup, then switches the timer to updateEventTimerPathEntry. */ void func_8002A4B8(void) {
    char *entry;

    entry = (char *)(*(u16 *)((char *)gEventTimer + 0x22) * 0xA8 - 0xA8 + gTimerPathEntries);
    *(u8 *)(entry + 0) &= 0xFFEF;
    *(s32 *)(entry + 0x10) = *(s32 *)((char *)gTrackPath + 0);
    *(u16 *)(entry + 0xE) = *(u16 *)((char *)gTrackPath + 0x14);
    *(s16 *)(entry + 0xC) = *(u8 *)((char *)gTrackPath + 0x1D);
    *(u16 *)(entry + 0xA) = 0xFFFF;
    *(s8 *)(entry + 1) = 0;
    *(s8 *)(entry + 2) = 1;
    steerEventTrackActor(entry, *(u16 *)(entry + 0xC));
    updateEventTimerControl(entry, getActorSlot(*(s16 *)((char *)gEventTimer + 0x22)));
    *(s32 **)gEventTimer = &updateEventTimerPathEntry;
}

