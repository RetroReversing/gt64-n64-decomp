#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct Entry {
    u8 pad0;
    s8 active;
    s8 type;
    u8 pad3[7];
    s16 count;
    s16 phase;
    u8 padE[0x9A];
} Entry;

typedef struct Owner {
    void (*update)(void);
    u8 pad4[0x1E];
    u16 index;
} Owner;

typedef struct Limits {
    u8 pad0[0x14];
    u16 count;
} Limits;

typedef struct {
    void (*unk0)(void);
    u8 pad4[0x1E];
    u16 unk22;
} Rec_D_800DB5D0;
typedef struct {
    u8 pad0[0x14];
    u16 unk14;
} Rec_D_80162754;
extern Rec_D_800DB5D0 *gEventTimer;
extern Rec_D_80162754 *gTrackPath;
extern Entry gTimerPathEntries[];
void *getActorSlot(s16);
void steerEventTrackActor(Entry *, s32);
void applyEventTimerMode(void *, s32);
void tickEventTimerPathFollow(void);

/* Starts the event timer following its track path: fills the path entry for the timer's index with the track length, then switches the timer to its path-follow update. */ void func_8002840C(void) {
    Entry *pathEntry;
    void *actorSlot;

    pathEntry = (Entry *) &gTimerPathEntries[gEventTimer->unk22 - 1];
    actorSlot = getActorSlot((s16) gEventTimer->unk22);
    pathEntry->count = (s16) (gTrackPath->unk14 - 1);
    pathEntry->phase = 0;
    pathEntry->active = 0;
    pathEntry->type = 1;
    steerEventTrackActor((Entry *) (u8 *) pathEntry, 0);
    applyEventTimerMode(actorSlot, 0x20000004);
    gEventTimer->unk0 = tickEventTimerPathFollow;
}

