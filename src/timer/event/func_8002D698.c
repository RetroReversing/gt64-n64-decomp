#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct Entry {
    u8 pad00;
    u8 active;
    u8 type;
    u8 pad03;
    u8 effect;
    u8 phase;
    s16 elapsed;
    s16 direction;
    s16 from;
    s16 to;
    u16 length;
    void *data;
    u8 pad14[0x94];
} Entry;

typedef struct EntryConfig {
    void *data;
    u8 pad04[0x10];
    u16 length;
} EntryConfig;

typedef struct Owner {
    void (*next)(void);
    u8 pad04[0x1E];
    u16 index;
    u8 pad24[0x40];
    f32 position;
    u8 pad68[0xB1];
    u8 flags;
} Owner;

typedef struct Group {
    u8 pad00[0x3B8];
    f64 position;
} Group;

extern Owner *gEventTimer;
extern EntryConfig *gTrackPath;
extern Entry gTimerPathEntries[];

void steerEventTrackActor(Entry *, s32);
void *getActorSlot(s16);
void applyEventTimerMode(void *, s32);
void applyEventRecordStage(void *);
void queueEventTimerPathUpdate(void);

/* Starts the demo car on its track path entry, places its actor at the timer position, and moves the timer to the next state. */ void func_8002D698(void) {
    Entry *entry = &gTimerPathEntries[gEventTimer->index - 1];
    Group *group;

    entry->data = gTrackPath->data;
    entry->length = gTrackPath->length;
    entry->active = 0;
    entry->effect = 0;
    entry->to = 0;
    entry->from = 0;
    entry->phase = 0;
    entry->elapsed = 0;
    entry->direction = 1;
    entry->type = 1;

    steerEventTrackActor(entry, 0);
    group = getActorSlot((s16)gEventTimer->index);
    gEventTimer->flags &= 0xFFCF;
    gEventTimer->flags |= 0x80;
    applyEventTimerMode(group, 0x20000004);
    group->position = gEventTimer->position;
    applyEventRecordStage(group);
    gEventTimer->next = queueEventTimerPathUpdate;
}

