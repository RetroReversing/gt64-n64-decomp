#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s32 *gTrackNodeTable;
extern s16 gTrackLastNodeIndex;

/* Scans the track node list (40-byte nodes, zero-terminated) for the node closest to (x, y); stores its index in *outNearest, records the last index in gTrackLastNodeIndex, and returns the nearest index (-1 if there are no nodes). */ s16 func_80020140(s16 *outNearest, f64 x, f64 y) {
    s32 *node;
    s16 index;
    s16 nearest;
    f64 bestDist;
    f64 dx;
    f64 dy;
    f64 dist;

    node = gTrackNodeTable;
    nearest = -1;
    if (node != NULL) {
        bestDist = 4294967296.0;
        index = 0;
        if (*node != 0) {
            do {
                dx = *(f64 *)((s8 *)node + 8) - x;
                dy = *(f64 *)((s8 *)node + 0x18) - y;
                dist = dx * dx + dy * dy;
                node += 10;
                if (dist < bestDist) {
                    nearest = index;
                    bestDist = dist;
                }
                index += 1;
            } while (*node != 0);
        }
        gTrackLastNodeIndex = index - 1;
        *outNearest = nearest;
    }
    return nearest;
}

