#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct EventPathEntry {
    u8 pad00;
    u8 subFlags;
    u8 pad02[0x04];
    s16 holdTicks;
    s16 holdLeft;
    u16 prevIdx;
    u16 waypointIdx;
    u16 waypointCount;
    void *waypoints;
} EventPathEntry;

typedef struct EventTrackPath {
    u8 pad00[0x14];
    void *waypoints;
    u8 pad18[0x40];
    u16 waypointCount;
} EventTrackPath;

extern struct RaceEventTimer *gEventTimer;
extern char gTimerPathEntries[];
extern void *D_80162750;
void steerEventTrackActor(void *, u16);
void steerEventTimerCarToWaypoint(void *);
void updateEventTimerControl(void *, s32);
s32 getActorSlot(s16);
void eventTimerPathTick(void);

/* Starts a racer's timer path: resets its path entry to the first waypoint, updates
 * steering and speed for it, then hands the timer over to eventTimerPathTick. */
void func_80029DFC(void) {
    EventPathEntry *entry;

    entry = (EventPathEntry *)((gEventTimer->racerNum * 0xA8) - 0xA8 + gTimerPathEntries);
    entry->prevIdx = 0xFFFF;
    entry->waypointIdx = 0;
    entry->subFlags = 0;
    entry->waypoints = ((EventTrackPath *)D_80162750)->waypoints;
    entry->waypointCount = ((EventTrackPath *)D_80162750)->waypointCount;
    steerEventTrackActor(entry, entry->waypointIdx);
    steerEventTimerCarToWaypoint(entry);
    updateEventTimerControl(entry, getActorSlot((s16) gEventTimer->racerNum));
    if (entry->holdLeft < 0) {
        entry->holdTicks = 0;
    }
    entry->holdLeft = 0;
    gEventTimer->update = eventTimerPathTick;
}

