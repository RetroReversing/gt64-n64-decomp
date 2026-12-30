#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    s32 glyph;
    s32 x;
    s32 y;
    u16 layer;
    s16 color;
    u16 alpha;
    u16 pad12;
} DrawRecord;

extern u8 eventTimerBankIndex;
extern u16 eventTextQueueCount[];
extern DrawRecord eventTextQueue[][0x100];

/* Appends one draw record (glyph, position, layer, colour, full alpha) to the current bank's text queue. */ void func_8000CF80(s32 glyph, s32 x, s32 y, u16 layer, s16 color) {
    DrawRecord *entry = &eventTextQueue[eventTimerBankIndex][eventTextQueueCount[eventTimerBankIndex]];

    entry->glyph = glyph;
    entry->x = x;
    entry->y = y;
    entry->layer = layer;
    entry->color = color;
    entry->alpha = 0xFF;
    eventTextQueueCount[eventTimerBankIndex] += 1;
}

