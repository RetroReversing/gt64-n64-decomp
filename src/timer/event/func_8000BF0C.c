#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct Entry {
    struct Entry *next;
    s32 priority;
    u8 *field82;
    u8 *field83;
    u8 *field84;
    u8 *field90;
    u8 pad18[0x18];
    u8 *fieldA8;
    u8 pad34[4];
} Entry;

typedef struct {
    u8 pad00[0x80];
    u16 priority;
    u8 raw[0x27];
} State;

typedef struct {
    u8 pad00[0x70];
    Entry *head;
    u16 used;
} Queue;

extern Queue gEventTimerQueue;
extern Entry *D_800F5DD0;
extern Entry gEventTimerEntryPool[];
extern State *gEventTimer;

/* Takes the next pooled entry, points it at the timer's data, and links it into the list ordered by priority. */ void func_8000BF0C(void) {
    Entry *newEntry;
    Entry *cursor;
    Entry **insertLink;

    newEntry = &gEventTimerEntryPool[gEventTimerQueue.used];
    gEventTimerQueue.used++;
    newEntry->priority = gEventTimer->priority;
    newEntry->field82 = &gEventTimer->raw[0];
    insertLink = &D_800F5DD0;
    newEntry->field83 = &gEventTimer->raw[1];
    newEntry->field84 = &gEventTimer->raw[2];
    newEntry->field90 = &gEventTimer->raw[0xE];
    newEntry->fieldA8 = &gEventTimer->raw[0x26];

    cursor = gEventTimerQueue.head;
    if (cursor != 0) {
        s32 priority = newEntry->priority;
        do {
            if (priority < cursor->priority) {
                break;
            }
            insertLink = &cursor->next;
            cursor = cursor->next;
        } while (cursor != 0);
    }
    *insertLink = newEntry;
    newEntry->next = cursor;
}

