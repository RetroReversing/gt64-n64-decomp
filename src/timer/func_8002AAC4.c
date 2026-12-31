#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct Entry {
    u8 flags;
    u8 pad01[0x9];
    u16 unk0A;
    u16 unk0C;
    u8 pad0E[0x46];
    f32 rate;
    u8 pad58[0x50];
} Entry;

typedef struct State {
    void (*update)(void);
    u8 pad04[0x14];
    void (*nextUpdate)(void);
    u8 pad1C[0x6];
    u16 index;
    u8 pad24[0x1C];
    f64 unk40;
    f64 unk48;
    f64 unk50;
    u8 pad58[0xC8];
    f64 unk120;
    f64 unk128;
    f64 unk130;
    u8 pad138[0x38];
    s32 unk170;
} State;

extern State *gEventTimer;
extern s16 gTimerCompletedMask;
extern Entry gTimerPathEntries[];
extern u8 gEventPathPlayerMask[];
extern s32 gEventRandomSalt;

extern f64 kEventEntryRateMinF64;
extern f64 kEventRateRampStepF64;
extern f64 kEventEntryMinRateF64;
extern f32 kEventEntryMinRateF32;
extern f64 kEventEntryMaxRateF64;
extern f32 kEventEntryRateMaxF32;

void startEventTimerActor(Entry *);
void initEventTimerActor(u8, f32);
s32 steerEventTrackActor(Entry *, u16, s32);
s32 steerEventTimerCarToWaypoint(Entry *);
s32 guRandom(void);

/* Per-tick update for the current event entry: nudges its rate toward a jittered target, advances it, and once it reports done, marks it finished and moves the event on to its next update. */ void func_8002AAC4(void) {
    Entry *entry;
    s32 bit;
    s32 jitter;
    f64 minRate;
    minRate = 34.69230769230769;
    entry = &gTimerPathEntries[gEventTimer->index - 1];
    bit = 1 << (gEventTimer->index - 1);

    if ((f64)entry->rate < minRate) {
        entry->rate = (f32)((f64)entry->rate + 0.4);
    } else {
        jitter = (guRandom() + gEventRandomSalt) & 0x13;
        minRate = 34.69230769230769;
        if (jitter & 0x10) {
            jitter = -(jitter & 3);
        }
        entry->rate = (f32)((f64)entry->rate + ((f64)(f32)jitter / 10.0));
        if ((f64)entry->rate < minRate) {
            entry->rate = 34.692307f;
        } else if (36.69230769230769 < (f64)entry->rate) {
            entry->rate = 36.692307f;
        }
    }

    steerEventTrackActor(entry, entry->unk0C, bit);
    if (steerEventTimerCarToWaypoint(entry) < 0) {
        gEventPathPlayerMask[entry->unk0A] &= ~bit;
        entry->flags &= 0xFFEF;
        gEventTimer->unk120 = gEventTimer->unk40;
        gEventTimer->unk128 = gEventTimer->unk48;
        gEventTimer->unk130 = gEventTimer->unk50;
        initEventTimerActor(3, entry->rate);
        if (!(gTimerCompletedMask & 0x4000)) {
            gTimerCompletedMask |= 1 << (gEventTimer->index + 0x1F);
        }
        if (gEventTimer->index == 1) {
            gEventTimer->unk170 |= 1;
        } else if (gEventTimer->index == 2) {
            gEventTimer->unk170 |= 2;
        }
        gEventTimer->update = gEventTimer->nextUpdate;
    } else {
        gEventPathPlayerMask[entry->unk0A] &= ~bit;
        gEventPathPlayerMask[entry->unk0C] |= bit;
    }
    startEventTimerActor(entry);
}

