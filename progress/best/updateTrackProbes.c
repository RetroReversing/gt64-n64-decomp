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

extern s16 D_80094CE0[];
extern s16 D_800949B0[];
s32 func_8003E610(s32, Section *, Probe *);

void updateTrackProbes(ProbeList *arg0) {
    static s16 D_800949B0[278];
    s32 i;
    s32 j;
    u32 idx;
    Probe *probe;
    s16 *off;
    u32 dir;

    for (i = 0; i < arg0->count; i++) {
        probe = &arg0->probes[i];
        dir = probe->dir;
        if ((probe->x == probe->prevX) && (probe->z == probe->prevZ)) {
            continue;
        }
        off = &D_800949B0[dir * 139];
        j = 0;
        do {
            if (*off >= 0) {
                idx = (probe->secIdx + *off) % arg0->track->secCount;
            } else {
                idx = probe->secIdx + *off;
                if ((s32)idx < 0) {
                    idx += arg0->track->secCount;
                }
            }
            if (func_8003E610(arg0->track->verts, &arg0->track->secs[idx], probe) != 1) {
                if (*off > 0) {
                    probe->dir = 0;
                } else if (*off < 0) {
                    probe->dir = 1;
                }
                probe->secIdx = idx;
                probe->unk16 = arg0->track->secs[idx].unk0;
                probe->flag4 = arg0->track->secs[idx].unk2_b;
                probe->nx = arg0->track->secs[idx].nx;
                probe->ny = arg0->track->secs[idx].ny;
                probe->nz = arg0->track->secs[idx].nz;
                D_80094CE0[probe->slot] = arg0->track->secs[idx].unk2_a;
                break;
            }
            j += 2;
            off++;
        } while (j < 0x116);
    }
}
