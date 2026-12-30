#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void steerEventTrackActor(void **, s32);
void updateEventTimerSlot(void *);
s32 steerEventTimerCarToWaypoint(void *);
void updateCarPathProgress(void *);
void updateEventTimerControl(void *, void **);
void *getActorSlot(s16);
extern void *gEventTimer;
extern void *gTrackPath;
extern char gTimerPathEntries[];
typedef void (*StateCallback)(void);
void beginEventTimerPath(void);

/* Updates the path entry for the event timer's slot; when the track path reaches that entry's stage and its 0x20 flag is set, it moves the flag to bit 2 and switches the timer to the next state. */ void func_80028520(void) {
    void *slot;
    s16 clearedFlags;
    u8 flags;
    void *pathEntry;

    slot = getActorSlot(*(s16 *)((u8 *)gEventTimer + 0x22));
    pathEntry = ((u16) *(s16 *)((u8 *)gEventTimer + 0x22) * 0xA8) - 0xA8 + gTimerPathEntries;
    updateCarPathProgress(pathEntry);
    steerEventTrackActor((void **)pathEntry, *(u16 *)((u8 *)pathEntry + 0xC));
    updateEventTimerSlot(pathEntry);
    if (steerEventTimerCarToWaypoint(pathEntry) > 0) {
        if (*(u16 *)((u8 *)gTrackPath + 0x18) == *(u16 *)((u8 *)pathEntry + 0xC)) {
            flags = *(u8 *)pathEntry;
            clearedFlags = flags & 0xFFDF;
            if (flags & 0x20) {
                *(volatile u8 *)pathEntry = (flags & 0xFFDF);
                *(u8 *)pathEntry = (u8) (clearedFlags | 2);
                *(StateCallback *)gEventTimer = beginEventTimerPath;
            }
        }
    }
    updateEventTimerControl(pathEntry, slot);
}

