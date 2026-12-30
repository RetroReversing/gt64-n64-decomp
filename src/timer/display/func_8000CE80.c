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
 * Queues a text draw entry for the event timer
 */
void func_8000CE80(const char *text, s32 x, s32 y, u16 layer, s16 color, u16 alpha) {
    TextEntry *entry = &eventTextQueue[eventTimerBankIndex][eventTextQueueCount[eventTimerBankIndex]];

    entry->text = eventTextBufPos;
    entry->x = x;
    entry->y = y;
    entry->layer = layer;
    entry->color = color;
    entry->alpha = alpha;
    sprintf(eventTextBufPos, "%s", text);
    eventTextBufPos += strlen(text) + 1;
    eventTextQueueCount[eventTimerBankIndex] += 1;
}

