#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct Entry {
    u8 flags;
    u8 active;
    u8 type;
    u8 pad03;
    u8 state;
    u8 mode;
    u16 option;
    u16 ready;
    u16 from;
    u16 to;
    u8 pad0E[0xA];
    u32 counter;
    u8 pad1C[0x2C];
    f32 factor;
    f32 horizontal;
    f32 horizontalOutput;
    f32 rate;
    volatile f32 speed;
    f32 verticalOutput;
    f32 vertical;
    f32 reciprocal;
    u8 pad68[4];
    f32 ratio;
    f32 threshold;
    u8 pad74[8];
    f32 progress;
    u8 pad80[0x28];
} Entry;

typedef struct Owner {
    u8 pad00[0x74];
    s16 type;
} Owner;

s32 rollEventSlotValue(s32);
int guRandom(void);
extern u16 gEventTimerShapeIndex[];
extern f32 gTrackBaseDistances[];
extern f32 gEventTypeHorizontalScale[];
extern f32 gEventPathBase60Table[];
extern f32 eventPathFactorTable[];
extern f32 eventPhaseScaleTable;
extern f32 eventTimerAltPathScale;
extern u8 gEventOptionTable[];
extern Owner *gEventTimer;
extern s32 gEventRandomSalt;
extern s16 gEventType;
extern u16 gRankLookupResult;
extern s16 gEventLapCount;
extern s16 gEventDifficulty;
extern s16 gEventSlotVariant[];
extern u16 gEventPhase;
extern f32 eventTrackScaleA;
extern Entry gTimerPathEntries[];

/* Resets one gTimerPathEntries slot and fills in its speed, offset, and scale values from the current event timer type and track settings. */ void func_8002C998(s32 index) {
    Entry *entry = &gTimerPathEntries[index];
    s16 type = gEventTimer->type;
    u16 typeIndex;
    f32 unity = 1.0f;
    f32 factor;
    f32 displacement;

    entry->flags = 0;
    entry->active = 0;
    entry->state = 0;
    entry->from = 0;
    entry->to = 0;
    entry->type = 1;
    entry->rate = 0.0f;
    entry->threshold = 0.0;
    typeIndex = gEventTimerShapeIndex[type];
    factor = eventTrackScaleA;
    displacement = gTrackBaseDistances[typeIndex];
    entry->speed = displacement * factor;
    displacement = gEventPathBase60Table[typeIndex];
    entry->vertical = displacement * factor;
    displacement = (f32)((f64)entry->speed - 200.0);
    entry->reciprocal = (f32)(90.0 / (f64)displacement);
    entry->ratio = unity;
    if (gEventType == 1) {
        s16 temp;
        temp = gEventSlotVariant[index];
        factor = unity;
        factor *= eventPathFactorTable[temp];
        entry->factor = factor;
    } else {
        factor = unity;
        factor += (f32)((f64)rollEventSlotValue(0) * 0.001);
        entry->factor = factor;
    }
    entry->horizontal = gEventTypeHorizontalScale[gEventTimer->type] * factor * eventTrackScaleA;
    entry->option = 0;
    entry->ready = 1;
    if (gEventPhase != 7) {
        factor *= eventPhaseScaleTable;
        entry->mode = 0;
    } else {
        factor *= eventTimerAltPathScale;
        *(s8 *)((u8 *)entry + 0x5) = 1;
    }
    if (gEventLapCount == 0x18) {
        u32 random = (guRandom() + (u32)gEventRandomSalt) & 7U;
        entry->option = gEventOptionTable[gEventDifficulty * 64 + gRankLookupResult * 8 + (s32)random];
    }
    entry->counter = 0;
    entry->verticalOutput = entry->vertical * factor;
    entry->horizontalOutput = entry->horizontal * factor;
    entry->progress = 0.0f;
}

