#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s32 eventTrackObjectAdvance(void *);
extern void startEventTimerActor(void *);
extern u8 *gEventTimer;
extern s16 eventTimerActorActive;
extern u8 gTimerPathEntries[];
extern s32 eventTimerPathEntryTick;

/* Steps the current path entry along its track. When the track object reports the end
 * of its path, the timer is reset and switches to eventTimerPathEntryTick. */
void func_8002A860(void) {
    u8 *entry;
    s32 entryIndex;

    entryIndex = *(u16 *)(gEventTimer + 0x22);
    entryIndex = entryIndex - 1;
    entry = gTimerPathEntries + entryIndex * 0xA8;
    if (eventTrackObjectAdvance(entry) != 0) {
        *(f32 *)(entry + 0x54) = 0.0f;
        eventTimerActorActive = 0;
        *(f32 *)(gEventTimer + 0x154) = 0.0f;
        *(f32 *)(gEventTimer + 0x158) = 0.0f;
        *(s32 *)gEventTimer = (s32)&eventTimerPathEntryTick;
    }
    startEventTimerActor(entry);
}
