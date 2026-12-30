#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct RaceEntry2B1B4 {
    u8 flags;
    u8 active;
    u8 kind;
    u8 unk03[7];
    u16 from;
    u16 to;
    u16 length;
    void *data;
    u8 unk14[4];
    s32 state18;
    u8 unk1C[0x2C];
    f32 first48;
    f32 first4C;
    f32 factor50;
    u8 unk54[4];
    f32 base58;
    f32 value5C;
    f32 base60;
    f32 value64;
    u8 unk68[8];
    f32 progress70;
    u8 unk74[0x34];
} RaceEntry2B1B4;

typedef struct RaceOwner2B1B4 {
    void (*update)(void);
    u8 unk04[0x1E];
    u16 index;
    u8 unk24[0x50];
    s16 tableKey;
    u8 unk76[0xA3];
    u8 flags119;
    u8 unk11A[0x56];
    u32 flags170;
} RaceOwner2B1B4;

typedef struct TrackConfig2B1B4 {
    void *data;
    u8 unk04[0x10];
    u16 length;
    u8 unk16[7];
    u8 to;
} TrackConfig2B1B4;

extern RaceOwner2B1B4 *gEventTimer;
extern TrackConfig2B1B4 *gTrackPath;
extern RaceEntry2B1B4 gTimerPathEntries[];
extern u16 D_8008EC0E[];
extern f32 gTrackBaseDistances[];
extern f32 gEventPathBase60Table[];
extern f32 eventPhaseScaleTable[];
extern u16 gEventPhase;
void eventTimerStartPathActor(void);

/* Fills the path entry for the event timer from the current track segment and table
 * values, then starts its path actor and flags the timer as running. */
void func_8002B1B4(void) {
    RaceEntry2B1B4 *entry;
    u16 tableIndex;
    f32 scale;
    f32 unity;
    f32 denom;

    entry = &gTimerPathEntries[gEventTimer->index - 1];
    entry->flags = (u8)(entry->flags & 0xFFEF);
    gEventTimer->flags170 &= ~3U;
    entry->data = gTrackPath->data;
    entry->length = gTrackPath->length;
    entry->to = gTrackPath->to;
    entry->from = 0xFFFF;
    entry->active = 0;
    entry->state18 = 0;
    entry->progress70 = 0.0f;
    tableIndex = D_8008EC0E[gEventTimer->tableKey];
    entry->base58 = gTrackBaseDistances[tableIndex];
    entry->base60 = gEventPathBase60Table[tableIndex];
    unity = (f32)1.0;
    entry->first48 = unity;
    entry->first4C = unity;
    scale = eventPhaseScaleTable[gEventPhase];
    entry->value5C = entry->base60 * scale;
    entry->factor50 = unity * scale;
    denom = (f64)entry->base58 - 200.0;
    entry->value64 = 90.0 / (f64)denom;
    entry->kind = 1;
    eventTimerStartPathActor();
    gEventTimer->flags119 |= 0x80;
    gEventTimer->update = eventTimerStartPathActor;
}

