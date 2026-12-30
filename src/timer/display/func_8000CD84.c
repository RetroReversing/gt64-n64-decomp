#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    char *text;
    s32 x;
    s32 y;
    u16 layer;
    s16 color;
    u16 alpha;
} TextEntry;

extern u8 eventTimerBankIndex;
extern u16 eventTextQueueCount[];
extern char *eventTextBufPos;
int sprintf(char *, const char *, ...);
unsigned int strlen(const char *);
extern TextEntry eventTextQueue[][256];

/**
 * Queues an event text draw
 */
void func_8000CD84(const char *text, s32 x, s32 y, u16 layer, s16 color) {
    TextEntry *queued = &eventTextQueue[eventTimerBankIndex][eventTextQueueCount[eventTimerBankIndex]];

    queued->text = eventTextBufPos;
    queued->x = x;
    queued->y = y;
    queued->layer = layer;
    queued->color = color;
    queued->alpha = 0xFF;
    sprintf(eventTextBufPos, "%s", text);
    eventTextBufPos += strlen(text) + 1;
    eventTextQueueCount[eventTimerBankIndex] += 1;
}

