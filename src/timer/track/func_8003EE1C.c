#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u32 dir : 1;
    u32 unk1 : 2;
    u32 slot : 4;
    u32 secIdx : 11;
    u32 flag4 : 4;
    u32 unk16 : 10;
    u8 pad04[8];
    f32 nx;
    f32 ny;
    f32 nz;
    u8 pad18[8];
    f64 x;
    f64 z;
    f64 prevX;
    u8 pad38[8];
    f64 prevZ;
} Probe;

typedef struct {
    u16 unk0;
    u16 unk2_a : 4;
    u16 unk2_b : 4;
    u16 unk2_c : 8;
    u8 pad04[8];
    f32 nx;
    f32 ny;
    f32 nz;
    u8 pad18[8];
} Section;

typedef struct {
    s16 secCount;
    u16 pad02;
    s32 verts;
    Section *secs;
} TrackData;

typedef struct {
    s16 count;
    u16 pad02;
    TrackData *track;
    Probe *probes;
} ProbeList;

extern s16 gTrackProbeSlotEntry[];
extern s16 gTrackProbeSearchOffsets[2][139];
s32 probeTrackPoly(s32, Section *, Probe *);

/* Moves each track probe to the nearest section it now overlaps, searching outward from its current section, and updates the probe's normal and flags. */
void func_8003EE1C(ProbeList *probeList) {
    s32 probeIdx;
    s32 stepIdx;
    u32 nextSecIdx;
    Probe *probe;
    s16 *stepOffset;
    u32 dir;

    for (probeIdx = 0; probeIdx < probeList->count; probeIdx++) {
        probe = &probeList->probes[probeIdx];
        dir = probe->dir;
        if ((probe->x == probe->prevX) && (probe->z == probe->prevZ)) {
            continue;
        }
        for (stepIdx = 0; stepIdx < 139; stepIdx++) {
            stepOffset = &gTrackProbeSearchOffsets[dir][stepIdx];
            if (*stepOffset >= 0) {
                nextSecIdx = (probe->secIdx + *stepOffset) % probeList->track->secCount;
            } else {
                nextSecIdx = probe->secIdx + *stepOffset;
                if ((s32)nextSecIdx < 0) {
                    nextSecIdx += probeList->track->secCount;
                }
            }
            if (probeTrackPoly(probeList->track->verts, &probeList->track->secs[nextSecIdx], probe) != 1) {
                if (*stepOffset > 0) {
                    probe->dir = 0;
                } else if (*stepOffset < 0) {
                    probe->dir = 1;
                }
                probe->secIdx = nextSecIdx;
                probe->unk16 = probeList->track->secs[nextSecIdx].unk0;
                probe->flag4 = probeList->track->secs[nextSecIdx].unk2_b;
                probe->nx = probeList->track->secs[nextSecIdx].nx;
                probe->ny = probeList->track->secs[nextSecIdx].ny;
                probe->nz = probeList->track->secs[nextSecIdx].nz;
                gTrackProbeSlotEntry[probe->slot] = probeList->track->secs[nextSecIdx].unk2_a;
                break;
            }
        }
    }
}
