#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct Entry {
    u8 flags;
    u8 active;
    u8 type;
    u8 pad03[7];
    u16 from;
    u16 to;
    u16 length;
    void *data;
    u8 pad14[8];
    f32 position;
    u8 pad20[8];
    f32 velocity;
    u8 pad2C[0x28];
    f32 rate;
    u8 pad58[0x10];
    f32 factor;
    u8 pad6C[4];
    f32 threshold;
    f32 progress;
    u8 pad78[0x30];
} Entry;

typedef struct TrackConfig {
    u8 pad00[0x14];
    void *data;
    u8 pad18[0x40];
    u16 length;
} TrackConfig;

typedef struct InitialConfig {
    u8 pad00[0x1C];
    u8 to;
    u8 pad1D[0xB];
    f64 x;
    f64 y;
} InitialConfig;

typedef struct Owner {
    void (*next)(void);
    u8 pad04[0x1E];
    u16 index;
    u8 pad24[0x1C];
    f64 x;
    u8 pad48[8];
    f64 y;
    u8 pad58[0xC];
    f32 position;
    u8 pad68[0xF4];
    f32 rate;
    u8 pad160[0x10];
    u32 flags;
} Owner;

extern Owner *gEventTimer;
extern TrackConfig *eventTrackObjects;
extern InitialConfig *gTrackPath;
extern Entry gTimerPathEntries[];
extern f64 kStartPathRateScaleF64;
extern f64 kEventPathRateMulF64;
extern f32 kEventPathEntryThresholdF32;

void steerEventTrackActor(Entry *, s32);
s32 steerEventTimerCarToWaypoint(Entry *);
void startEventTimerActor(void *);
void advanceTimerTraversal(void);

/* Starts the event timer's path traversal: fills its path entry from the track config, sets the start position, and hands over to advanceTimerTraversal. */ void func_8002ADB8(void) {
    Entry *entry = &gTimerPathEntries[gEventTimer->index - 1];

    entry->flags |= 0x10;
    entry->from = 0xFFFF;
    entry->to = gTrackPath->to;
    entry->active = 0;
    entry->data = eventTrackObjects->data;
    entry->length = eventTrackObjects->length;
    gEventTimer->x = gTrackPath->x;
    gEventTimer->y = gTrackPath->y;
    entry->type = 0x40;
    steerEventTrackActor(entry, entry->to);

    gEventTimer->position = entry->position;
    entry->velocity = 0.0f;
    entry->progress = 0.0f;
    entry->rate = (f32)((f64)gEventTimer->rate * kStartPathRateScaleF64 * kEventPathRateMulF64);
    entry->factor = 4.0f;
    entry->threshold = kEventPathEntryThresholdF32;
    entry->type = 0x10;
    steerEventTimerCarToWaypoint(entry);
    startEventTimerActor(entry);
    gEventTimer->flags &= ~3U;
    gEventTimer->next = advanceTimerTraversal;
}

