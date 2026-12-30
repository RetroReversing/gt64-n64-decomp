#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u32 words[6];
} DrawWords;

typedef struct {
    u8 pad00[0x80];
    u16 sort_key;
    u8 flags;
    u8 pad83[0xD];
    DrawWords first;
    DrawWords second;
} DrawOwner;

typedef struct DrawEntry {
    struct DrawEntry *next;
    DrawOwner *owner;
    u16 sort_key;
    u8 pad0A[6];
    DrawWords first;
    DrawWords second;
} DrawEntry;

typedef struct {
    u8 pad00[0x70];
    DrawEntry *head;
    u16 count;
    u8 pad76[2];
} DrawFrame;

extern DrawFrame gDrawFrames[];
extern DrawEntry gDrawEntryPool[][0x40];
extern DrawOwner *gEventTimer;
extern u8 eventTimerBankIndex;

/* Takes the next pooled draw entry for the current bank, copies the event timer's sort key and draw state into it, clears its flag 2, and links it into the bank's list in sort-key order. */ void func_8000BFFC(void) {
    DrawEntry *drawEntry;
    DrawEntry *cursor;
    DrawEntry **insertPoint;

    drawEntry = &gDrawEntryPool[eventTimerBankIndex][gDrawFrames[eventTimerBankIndex].count];
    gDrawFrames[eventTimerBankIndex].count++;
    drawEntry->owner = gEventTimer;
    drawEntry->sort_key = gEventTimer->sort_key;
    drawEntry->first = gEventTimer->first;
    drawEntry->second = gEventTimer->second;
    gEventTimer->flags &= ~2;

    insertPoint = &gDrawFrames[eventTimerBankIndex].head;
    cursor = gDrawFrames[eventTimerBankIndex].head;
    while (cursor != 0) {
        if (drawEntry->sort_key < cursor->sort_key) {
            break;
        }
        insertPoint = &cursor->next;
        cursor = cursor->next;
    }
    *insertPoint = drawEntry;
    drawEntry->next = cursor;
}



