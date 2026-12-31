#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct RaceEntry28CD8 {
    u8 flags;
    s8 active;
    u8 kind;
    u8 unk03[7];
    s16 from;
    s16 to;
    u16 length;
    void *data;
    u8 unk14[4];
    s32 state18;
    f32 val1C;
    u8 unk20[0x28];
    f32 first48;
    f32 first4C;
    f32 factor50;
    f32 speed54;
    f32 base58;
    f32 value5C;
    f32 base60;
    f32 value64;
    u8 unk68[8];
    f32 progress70;
    u8 unk74[8];
    f32 val7C;
    u8 unk80[0x28];
} RaceEntry28CD8;

typedef struct RaceOwner28CD8 {
    void (*update)(void);
    u8 unk04[0x1E];
    u16 index;
    u8 unk24[0x40];
    f32 f64;
    u8 unk68[0xC];
    s16 tableKey;
    u8 unk76[0xA3];
    u8 flags119;
    u8 unk11A[0x42];
    f32 f15C;
    u8 unk160[0x10];
    u32 flags170;
} RaceOwner28CD8;

typedef struct TrackConfig28CD8 {
    void *data;
    u8 unk04[0x10];
    u16 length;
} TrackConfig28CD8;

s32 steerEventTrackActor(void *, s32);
void eventTimerStartPathActor(void);
extern RaceOwner28CD8 *gEventTimer;
extern TrackConfig28CD8 *gTrackPath;
extern RaceEntry28CD8 gTimerPathEntries[];
extern u16 D_8008EC0E[];
extern f32 gTrackBaseDistances[];
extern f32 gEventPathBase60Table[];
extern f32 eventPhaseScaleTable[];
extern f64 gEventSpeedScale;
extern u16 gEventPhase;

/* Sets up this event timer's path entry from the track path: resets its state, copies the track data, and derives its speed and scale values from the phase and the timer's track table. */ void func_80028CD8(void) {
    RaceEntry28CD8 *pathEntry;
    u16 trackIndex;
    f32 phaseScale;
    f32 unitScale;
    f32 adjustedBase;

    pathEntry = &gTimerPathEntries[gEventTimer->index - 1];
    gEventTimer->flags170 &= ~3U;
    pathEntry->data = gTrackPath->data;
    pathEntry->length = gTrackPath->length;
    pathEntry->from = (s16)(gTrackPath->length - 1);
    pathEntry->to = 0;
    pathEntry->active = 0;
    pathEntry->state18 = 0;
    pathEntry->speed54 = 0.0f;
    pathEntry->progress70 = 0.0f;
    trackIndex = D_8008EC0E[gEventTimer->tableKey];
    pathEntry->base58 = gTrackBaseDistances[trackIndex];
    pathEntry->base60 = gEventPathBase60Table[trackIndex];
    unitScale = (f32)1.0;
    pathEntry->first48 = unitScale;
    pathEntry->first4C = unitScale;
    pathEntry->val7C = 0.0f;
    phaseScale = eventPhaseScaleTable[gEventPhase];
    pathEntry->value5C = pathEntry->base60 * phaseScale;
    pathEntry->factor50 = unitScale * phaseScale;
    adjustedBase = (f64)pathEntry->base58 - 200.0;
    pathEntry->value64 = 90.0 / (f64)adjustedBase;
    pathEntry->speed54 = (f32)(((f64)gEventTimer->f15C * 0.385) * gEventSpeedScale);
    pathEntry->kind = 1;
    steerEventTrackActor(pathEntry, 0);
    if (pathEntry->kind == 0) {
        gEventTimer->f64 = pathEntry->val1C;
    }
    gEventTimer->flags119 |= 0x80;
    eventTimerStartPathActor();
    gEventTimer->update = eventTimerStartPathActor;
}

