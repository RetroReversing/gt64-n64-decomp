/* its saved C fitted to the target by autopilot */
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
extern u16 D_8008EC10[];
extern f32 D_800919C0[];
extern f32 D_800919D4[];
extern f32 D_80091A10[];
extern f32 D_80091A28[];
extern f32 D_80091A60;
extern f32 D_80091A9C;
extern u8 D_80092300[];
extern Owner *gEventTimer;
extern s32 D_800E8830;
extern s16 gEventType;
extern u16 gRankLookupResult;
extern s16 gEventLapCount;
extern s16 D_8015FC3A;
extern s16 D_8015FC78[];
extern u16 gEventPhase;
extern f32 eventTrackScaleA;
extern Entry gTimerPathEntries[];

void func_8002C998(s32 index) {
    Entry *entry = &gTimerPathEntries[index];
    s16 type = gEventTimer->type;
    u16 typeIndex;
    f32 unity = 1.0f;
    f32 factor;
    f32 scale;
    f32 displacement;

    entry->active = entry->flags = 0;
    entry->state = 0;
    entry->from = 0;
    entry->to = 0;
    entry->type = 1;
    entry->rate = 0.0f;
    entry->threshold = 0.0;
    typeIndex = D_8008EC10[type];
    displacement = eventTrackScaleA;
    entry->speed = D_800919C0[typeIndex] * displacement;
    entry->vertical = D_80091A10[typeIndex] * displacement;
    displacement = (f32)((f64)entry->speed - 200.0);
    entry->reciprocal = (f32)(90.0 / (f64)displacement);
    entry->ratio = unity;
    if (gEventType == 1) {
        s16 temp;
        temp = D_8015FC78[index];
        factor = unity * D_80091A28[temp];
        entry->factor = factor;
    }
 else {
        factor = unity;
        factor += (f32)((f64)rollEventSlotValue(0) * 0.001);
        entry->factor = factor;
    }
    displacement = D_800919D4[gEventTimer->type] * factor;
    scale = eventTrackScaleA;
    entry->option = 0;
    entry->ready = 1;
    entry->horizontal = displacement * scale;
    if (gEventPhase != 7) {
        factor *= D_80091A60;
        entry->mode = 0;
    }
 else {
        factor *= D_80091A9C;
*(s8 *) ((u8 *) entry + 0x5) = 1;

    }
    if (gEventLapCount == 0x18) {
        u32 random = guRandom() + (u32)D_800E8830;
        entry->option = D_80092300[D_8015FC3A * 64 + gRankLookupResult * 8 + (s32)(random & 7U)];
    }
    entry->counter = 0;
    entry->verticalOutput = entry->vertical * factor;
    entry->progress = 0.0f;
    entry->horizontalOutput = entry->horizontal * factor;
}
