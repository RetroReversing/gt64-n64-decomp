#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct TrackRecord {
    u16 marker;
    u16 threshold;
    u16 probability;
} TrackRecord;

typedef struct TrackTable {
    TrackRecord *records;
    u16 count;
} TrackTable;

typedef struct TrackProgress {
    u8 padding0[0x158];
    f64 position;
    u8 padding160[0x250];
    u16 track;
    u16 entry;
} TrackProgress;

typedef struct TrackOwner {
    u8 padding0[0x16A];
    u16 marker;
    s16 previous;
    u8 padding16E[2];
    u32 flags;
    u32 pending;
} TrackOwner;

extern TrackOwner *gEventTimer;
extern TrackTable gTrackTables[];

int guRandom(void);

/* Moves a track's progress entry forward or back to follow the event timer's marker, and sets the pending bit when the current record's threshold is reached and a random roll succeeds. */
void func_80032E94(TrackProgress *progress) {
    TrackRecord *record;
    u16 probability;
    s16 markerDelta;
    TrackTable *table;
    u16 currentMarker;
    u16 entry;
    s32 recordMarker;
    u16 threshold;
    u16 entryCount;

    f64 positionThreshold;

    table = &gTrackTables[progress->track];
    entry = progress->entry;
    record = &table->records[entry];
    recordMarker = record->marker;
    currentMarker = gEventTimer->marker;
    threshold = record->threshold;
    probability = record->probability;
    entryCount = table->count;
    if (recordMarker == currentMarker) {
        positionThreshold = (f64) threshold;

        if (positionThreshold <= progress->position) {
            if (((s32)probability >= guRandom() % 100) && !(gEventTimer->flags & 0x20000U)) {
                gEventTimer->pending |= 0x08000000U;
            }
        }
    } else {
        markerDelta = (s16)currentMarker - gEventTimer->previous;
        if (markerDelta != 0) {
            u16 nextEntry = entry + 1;
            if (markerDelta < -0x63) {
                progress->entry = nextEntry;
                if ((nextEntry & 0xFFFF) >= (s32) entryCount) {
                    goto wrap_forward;
                }
            } else if (markerDelta < 0) {
                u16 prevEntryNear = entry - 1;
                if ((s32) currentMarker < (s32) recordMarker) {
                    progress->entry = prevEntryNear;
                    if ((prevEntryNear & 0xFFFF) == 0xFFFF) {
                        progress->entry = (u16) (entryCount - 1);
                    }
                }
            } else {
                u16 prevEntryFar = entry - 1;
                if (markerDelta >= 0x64) {
                    progress->entry = prevEntryFar;
                    if ((prevEntryFar & 0xFFFF) == 0xFFFF) {
                        progress->entry = (u16) (entryCount - 1);
                    }
                } else if (markerDelta > 0) {
                    u16 nextEntryNear = entry + 1;
                    if ((s32) recordMarker < (s32) currentMarker) {
                        progress->entry = nextEntryNear;
                        if ((nextEntryNear & 0xFFFF) >= (s32) entryCount) {
wrap_forward:
                            progress->entry = 0U;
                        }
                    }
                }
            }
        }
    }
}
