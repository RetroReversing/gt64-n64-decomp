#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct BackgroundImage {
    u16 width;
    u16 height;
} BackgroundImage;

typedef struct BackgroundSettings {
    u8 pad00[0x50];
    u32 descriptor;
} BackgroundSettings;

typedef struct BackgroundChild {
    u8 pad00[0x22];
    u16 index;
    u8 pad24[0xFC];
    BackgroundSettings *settings;
    f32 scale;
    f32 height;
} BackgroundChild;

typedef struct BackgroundState {
    void (*next)(void);
    u8 pad04[8];
    BackgroundChild *child;
    u8 pad10[0xC];
    s32 timer;
    u8 pad20[2];
    u16 index;
    u8 pad24[2];
    char name[0x1A];
    f64 x;
    f64 y;
    f64 height;
    f32 scale;
    u8 pad5C[0x24];
    u16 mode;
    u8 flags;
    u8 palette;
    u32 descriptor;
    BackgroundImage *image;
} BackgroundState;

extern BackgroundState *gEventTimer;
extern BackgroundChild *eventTimerTarget;
extern u16 gRankLookupResult;
extern BackgroundImage *eventBackgroundImageTable[];
extern const char sEventBackgroundName[];

int sprintf(char *, const char *, ...);
void setupEventBackgroundWithRefresh(void);
void eventTimerSyncDisplay(void);

/* Sets up the event timer's background state from the child entry: copies its position, scale and palette, picks the background image for the current event index, and schedules the next update. */ void func_800247FC(void) {
    s32 index;
    BackgroundSettings *settings;

    sprintf(gEventTimer->name, sEventBackgroundName);
    eventTimerTarget = gEventTimer->child;
    gEventTimer->index = eventTimerTarget->index;
    gEventTimer->x = 0.0;
    gEventTimer->y = 0.0;
    gEventTimer->height = eventTimerTarget->height;
    gEventTimer->scale = eventTimerTarget->scale;
    gEventTimer->mode = 0;
    gEventTimer->flags = 0x90;
    gEventTimer->palette = 0xE;
    settings = eventTimerTarget->settings;
    gEventTimer->descriptor = settings->descriptor;
    index = gRankLookupResult - 1;
    gEventTimer->image = eventBackgroundImageTable[index >> 1];
    setupEventBackgroundWithRefresh();
    gEventTimer->flags |= 1;
    gEventTimer->next = eventTimerSyncDisplay;
    gEventTimer->timer = 0x7530;
}

