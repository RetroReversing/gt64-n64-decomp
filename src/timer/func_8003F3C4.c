#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern char gTrackTableEntries[];
extern s16 gTrackProbeSlotEntry[];

/* Returns the 8-byte track table entry for an index, or NULL when the index has no entry (stored value 0). Entries are 1-based. */ void *func_8003F3C4(s16 index) {
    s16 entryIndex;

    entryIndex = gTrackProbeSlotEntry[index];
    if (entryIndex == 0) {
        return NULL;
    }
    return gTrackTableEntries + (entryIndex * 8) - 8;
}

