extern char D_80094C58[];
extern s16 gTrackProbeSlotEntry[];

/* Returns the 8-byte track table entry for an index, or NULL when the index has no entry (stored value 0). Entries are 1-based. */ void *getTrackTableEntry(s16 index) {
    s16 entryIndex;

    entryIndex = gTrackProbeSlotEntry[index];
    if (entryIndex == 0) {
        return NULL;
    }
    return D_80094C58 + (entryIndex * 8) - 8;
}
