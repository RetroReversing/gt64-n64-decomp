#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u8 flags;
    u8 pad01[9];
    u16 from;
    u16 to;
    u16 length;
    void *data;
    u8 pad14[0x24];
    f64 x;
    f64 z;
    u8 pad48[0xC];
    f32 rate;
    u8 pad58[0x50];
} MotionEntry;

typedef struct {
    void *evenData;
    void *oddData;
    u8 *choices;
} TrackConfig;

typedef struct {
    void (*next)(void);
    u8 pad04[0x1E];
    u16 player;
    u8 pad24[0x1C];
    f64 x;
    u8 pad48[8];
    f64 z;
    u8 pad58[0x118];
    u32 flags;
} MotionOwner;

extern MotionOwner *gEventTimer;
extern s16 gTimerCompletedMask;
extern s16 gEventSlotVariant[];
extern TrackConfig *eventTrackObjects;
extern MotionEntry gTimerPathEntries[];
extern f32 gEventTimerRaceSpeed;

void steerEventTrackActor(MotionEntry *, u16);
void initEventTimerActor(u8, f32);
void updateEventTimerActor(void);

/* Points a player's timer path entry at the track's even or odd data and picks its next path segment. */ void func_80028894(void) {
    MotionEntry *pathEntry;
    s32 pathIdx;
    if ((gTimerCompletedMask & 0x8000) == 0) {
    
        pathEntry = &gTimerPathEntries[gEventTimer->player - 1];
        pathIdx = (gEventSlotVariant[0] & 1) + 6;
        pathIdx = (gEventSlotVariant[gEventTimer->player - 1] - gEventSlotVariant[0]) + pathIdx;

        if ((pathIdx & 1) == 0) {
            pathEntry->data = eventTrackObjects->evenData;
        } else {
            pathEntry->data = eventTrackObjects->oddData;
        }
        pathEntry->length = 0x80;
        pathEntry->from = 0xFFFF;

        pathEntry->to = eventTrackObjects->choices[pathIdx];
        pathEntry->x = gEventTimer->x;
        pathEntry->z = gEventTimer->z;
        pathEntry->flags |= 0x40;
        pathEntry->rate = gEventTimerRaceSpeed;
        steerEventTrackActor(pathEntry, pathEntry->to);

        if (gEventTimer->player == 1) {
            initEventTimerActor(3, pathEntry->rate);
        }
        gEventTimer->flags &= ~0x10u;
        gEventTimer->next = updateEventTimerActor;
    }
}

