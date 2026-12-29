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
extern TrackTable D_80092B60[];

int guRandom(void);

void updateTrackProgress(TrackProgress *progress) {
    TrackRecord *record;
    u16 probability;
    s16 marker_change;
    TrackTable *table;
    u16 current_marker;
    u16 entry;
    u16 track;
    u16 record_marker;
    u16 threshold;
    u16 entry_count;

    f64 position_threshold;

    track = progress->track;
    entry = progress->entry;
    table = &D_80092B60[track];
    record = &table->records[entry];
    record_marker = record->marker;
    current_marker = gEventTimer->marker;
    threshold = record->threshold;
    probability = record->probability;
    entry_count = table->count;
    if (record_marker == current_marker) {
        position_threshold = (f64) threshold;

        if (position_threshold <= progress->position) {
            if (((s32)probability >= guRandom() % 100) && !(gEventTimer->flags & 0x20000U)) {
                gEventTimer->pending |= 0x08000000U;
            }
        }
    } else {
        marker_change = (s16)(current_marker - gEventTimer->previous);
        if (marker_change != 0) {
            u16 advance = entry + 1;
            if (marker_change < -0x63) {
                progress->entry = advance;
                if ((advance & 0xFFFF) >= (s32) entry_count) {
                    goto wrap_forward;
                }
            } else if (marker_change < 0) {
                u16 retreat_near = entry - 1;
                if ((s32) current_marker < (s32) record_marker) {
                    progress->entry = retreat_near;
                    if ((retreat_near & 0xFFFF) == 0xFFFF) {
                        progress->entry = (u16) (entry_count - 1);
                    }
                }
            } else {
                u16 retreat_far = entry - 1;
                if (marker_change >= 0x64) {
                    progress->entry = retreat_far;
                    if ((retreat_far & 0xFFFF) == 0xFFFF) {
                        progress->entry = (u16) (entry_count - 1);
                    }
                } else if (marker_change > 0) {
                    u16 advance_near = entry + 1;
                    if ((s32) record_marker < (s32) current_marker) {
                        progress->entry = advance_near;
                        if ((advance_near & 0xFFFF) >= (s32) entry_count) {
wrap_forward:
                            progress->entry = 0U;
                        }
                    }
                }
            }
        }
    }
}
