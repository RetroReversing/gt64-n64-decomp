#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct { f32 values[3]; } FloatTable;
typedef struct { s32 values[3]; } WordTable;

typedef struct {
    u8 pad00[0xA];
    u16 flags;
} MenuMetadata;

typedef struct {
    u8 pad00[0x120];
    MenuMetadata metadata;
} ReferenceState;

typedef struct {
    u8 pad00[0xC];
    ReferenceState *reference;
} MenuLink;

typedef struct {
    char time[0x10];
    char label[4];
    u16 flags;
    u16 group;
    s32 position;
    u8 pad1C[4];
    f64 angle;
} TimeDisplay;

typedef struct {
    u8 pad00[0xC];
    MenuLink *link;
    u8 pad10[0x30];
    f64 angle;
    f64 distance;
    u8 pad50[8];
    f32 scale;
    u8 pad5C[0xC4];
    TimeDisplay display;
} MenuState;

typedef struct {
    char label[4];
    u32 packedTime;
} TimingEntry;

typedef struct {
    u8 prefix[0x30];
    TimingEntry rows[3];
} TimingPreset;

extern FloatTable timingDistanceTable;
extern WordTable timingPositionTable;
extern MenuState *gEventTimer;
extern TimingPreset *gEventRecordBuf;
extern u8 D_801C8FB0[];
extern char D_801CB0B4[];

void loadEventTimerLabel(void *);
void formatTimingRecord(u32, char *);
s32 sprintf(char *, const char *, ...);

/* Fills timing row `index` (0-2) for the event-timer HUD: its track distance and
 * position, the angle, the formatted time and group, the label and the flags. */
void func_801BDCC8(s32 index) {
    TimeDisplay *display;
    s32 pad4C[2];
    FloatTable distances;
    WordTable positions;
    MenuMetadata *metadata;

    distances = timingDistanceTable;
    positions = timingPositionTable;
    metadata = &gEventTimer->link->reference->metadata;
    display = &gEventTimer->display;
    loadEventTimerLabel(D_801C8FB0);
    {
        f32 next = 0.9f;
        gEventTimer->scale = next;
    }
    gEventTimer->distance = distances.values[index];
    display->position = positions.values[index];
    display->angle = gEventTimer->angle;
    formatTimingRecord(gEventRecordBuf->rows[index].packedTime, display->time);
    display->group = (gEventRecordBuf->rows[index].packedTime >> 24) & 0xFF;
    sprintf(display->label, D_801CB0B4, gEventRecordBuf->rows[index].label);
    display->flags = metadata->flags & 0xF;
}

