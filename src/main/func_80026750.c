#include "decompdecomp_sync_7c01c817098e0f44779c.h"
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

extern Vehicle *D_800DB5D0;
extern Vehicle *D_801608E0[8];
extern Track *D_80162754;
s32 func_80025F14(void *, void *);

Vehicle *func_80026750(void *query) {
    Vehicle *candidate;
    s32 i;
    s16 referenceSegment;
    s16 distance;
    u8 result;

    referenceSegment = (s16)D_800DB5D0->segment;
    for (i = 0; i != 8; i++)
    {
        if (i + 1 != D_800DB5D0->index) {
            candidate = D_801608E0[i];
            if (candidate != 0) {
                distance = (s16)(candidate->segment - referenceSegment);
                if (distance < 0) {
                    distance = (s16)(distance + D_80162754->segmentCount);
                }
                if (distance < 3 && distance >= 0) {
                    result = func_80025F14(candidate, query);
                    ((u8 *)query)[1] = result;
                    if (result != 0) {
                        return candidate;
                    }
                }
            }
        }
    }
    return 0;
}

