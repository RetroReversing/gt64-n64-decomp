#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x8];
    f64 x;
    u8 pad10[0x8];
    f64 z;
    u8 pad20[0x8];
} TrackNode;

extern TrackNode *gTrackNodeTable;
extern u16 gTrackLastNodeIndex;

/* Searches up to 7 track nodes forward and back from *nodeIndex for the one closest to (posX, posZ); updates *nodeIndex if it finds a closer one and returns the resulting index, or -1 when no track is loaded. */ s16 func_800201F8(s16 *nodeIndex, f64 posX, f64 posZ) {
    s16 nearest;
    s16 idx;
    s32 step;
    s32 i;
    f64 bestDist;
    f64 curDist;
    f64 dx;
    f64 dz;

    nearest = -1;
    if (gTrackNodeTable != NULL) {
        nearest = *nodeIndex;
        dx = gTrackNodeTable[nearest].x - posX;
        step = 0;
        dz = gTrackNodeTable[nearest].z - posZ;
        curDist = dx * dx + dz * dz;

        idx = nearest;
        bestDist = 4294967296.0;
        for (i = 0; i < 7; i++) {
            idx++;
            if (idx > gTrackLastNodeIndex) {
                idx = 0;
            }
            dx = gTrackNodeTable[idx].x - posX;
            dz = gTrackNodeTable[idx].z - posZ;
            if (dx * dx + dz * dz < bestDist) {
                bestDist = dx * dx + dz * dz;
                step = 1;
            }
        }

        idx = nearest;
        for (i = 0; i < 7; i++) {
            idx--;
            if (idx < 0) {
                idx = gTrackLastNodeIndex;
            }
            dx = gTrackNodeTable[idx].x - posX;
            dz = gTrackNodeTable[idx].z - posZ;
            if (dx * dx + dz * dz < bestDist) {
                bestDist = dx * dx + dz * dz;
                step = -1;
            }
        }

        if (bestDist < curDist) {
            nearest += step;
            if (nearest < 0) {
                nearest = gTrackLastNodeIndex;
            } else if (nearest > gTrackLastNodeIndex) {
                nearest = 0;
            }
            *nodeIndex = nearest;
        }
    }
    return nearest;
}

