#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct LabelEntry {
    u8 prefix[4];
    char name[12];
} LabelEntry;

typedef struct DisplayState {
    void (*next)(void);
    u8 pad04[8];
    struct DisplayState *child;
    u8 pad10[0xC];
    s32 timer;
    u8 pad20[0x104];
    f32 scale;
    u8 pad128[4];
    f32 y;
    u8 pad130[0x1C];
    LabelEntry *labels;
    s16 selection;
} DisplayState;

extern DisplayState *gEventTimer;
extern DisplayState *eventTimerTarget;
extern s16 gEventType;
extern u16 gEventSubtype;
extern s16 gRaceLapCount;

void queueTextDraw(const char *, s32, s32, u16, s16);
s16 sfxStart(s16, s16, s16);
void eventTimerFree(void);

/* Per-frame update for the event timer label: draws the name of the selected row (highlighted on the final lap), plays a tick every 32 frames, and ends the timer after 96 frames. */ void func_80022808(void) {
    s32 offset;
    LabelEntry *entry;

    if (!(gEventTimer->timer & 0x10)) {
        eventTimerTarget = gEventTimer->child;
        if ((f64)eventTimerTarget->scale == 1.0) {
            offset = 0x68;
        } else {
            offset = 0x48;
        }
        entry = eventTimerTarget->selection + eventTimerTarget->labels - 1;
        if (gEventType == 1 && gEventSubtype == 3 && eventTimerTarget->selection == gRaceLapCount) {
            queueTextDraw(entry->name, 0x78, (s32)((eventTimerTarget->y + (f32)offset) + 24.0f), 7, 6);
        } else {
            queueTextDraw(entry->name, 0x78, (s32)(eventTimerTarget->y + (f32)offset), 7, 6);
        }
    }
    if (!(gEventTimer->timer & 0x1F)) {
        sfxStart(4, 0x1F, 0x80);
    }
    gEventTimer->timer = gEventTimer->timer + 1;
    if (gEventTimer->timer >= 0x60) {
        gEventTimer->next = eventTimerFree;
    }
}

