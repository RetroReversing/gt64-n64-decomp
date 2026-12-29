void acquireTrackSegment(s32);
void releaseTrackSegment(s32);
extern u16 D_80161F68[384];
extern u16 D_80162668;
extern u16 D_8016266A;

// Diffs the old and new neighbour lists of the current track position:
// releases segments that are only in the old list and acquires segments
// that are only in the new list.
void updateTrackNeighbors(s32 nextSet, s32 prevSet) {
    s32 i;
    s32 prevId;
    s32 nextId;
    u8 flags[0x100];
    u16 *prev;
    u16 *next;

    if (nextSet != prevSet) {
        prev = &D_80161F68[prevSet];
        next = &D_80161F68[nextSet];
        for (i = 0; i < D_80162668 + D_8016266A + 1; i++) {
            prevId = *prev++;
            nextId = *next++;
            flags[prevId] = 0;
            flags[nextId] = 0;
        }
        prev = &D_80161F68[prevSet];
        next = &D_80161F68[nextSet];
        for (i = 0; i < D_80162668 + D_8016266A + 1; i++) {
            prevId = *prev++;
            nextId = *next++;
            flags[prevId] += 2;
            flags[nextId] += 1;
        }
        prev = &D_80161F68[prevSet];
        for (i = 0; i < D_80162668 + D_8016266A + 1; i++) {
            prevId = *prev++;
            if (flags[prevId] == 2) {
                releaseTrackSegment(prevId);
            }
        }
        next = &D_80161F68[nextSet];
        for (i = 0; i < D_80162668 + D_8016266A + 1; i++) {
            nextId = *next++;
            if (flags[nextId] == 1) {
                acquireTrackSegment(nextId);
            }
        }
    }
}
