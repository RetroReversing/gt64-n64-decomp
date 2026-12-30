#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x22];
    u16 index;
    u8 pad24[0x146];
    u16 segment;
} Vehicle;

typedef struct {
    u8 pad00[0x16];
    u16 segmentCount;
} Track;

extern Vehicle *gEventTimer;
extern Vehicle *gEventTimers[8];
extern Track *gTrackPath;
s32 classifyNearbyCar(void *, void *);

/* Finds another event timer (not this one) that is at most 2 track segments ahead of this timer and passes the query check; the check's result is written to query[1]. Returns the first such timer, or 0. */ Vehicle *func_80026750(void *query) {
    Vehicle *otherTimer;
    s32 i;
    s16 ownSegment;
    s16 distance;
    u8 hit;

    ownSegment = (s16)gEventTimer->segment;
    for (i = 0; i != 8; i++)
    {
        if (i + 1 != gEventTimer->index) {
            otherTimer = gEventTimers[i];
            if (otherTimer != 0) {
                distance = (s16)(otherTimer->segment - ownSegment);
                if (distance < 0) {
                    distance = (s16)(distance + gTrackPath->segmentCount);
                }
                if (distance < 3 && distance >= 0) {
                    hit = classifyNearbyCar(otherTimer, query);
                    ((u8 *)query)[1] = hit;
                    if (hit != 0) {
                        return otherTimer;
                    }
                }
            }
        }
    }
    return 0;
}

