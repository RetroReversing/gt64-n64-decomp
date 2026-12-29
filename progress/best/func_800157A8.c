typedef struct {
    s16 key;
    u8 pad02[6];
    f64 distance;
} ProgressEntry;

typedef struct {
    u8 pad00[0x154];
    s16 channel;
    u8 pad156[0xC];
    s16 rank;
} RankOwner;

typedef struct {
    u8 pad00[0x40];
    f64 x;
    u8 pad48[8];
    f64 z;
} VehiclePosition;

typedef struct {
    f32 x;
    f32 z;
} TrackPoint;

typedef struct {
    u8 pad00[8];
    TrackPoint *points;
    u8 pad0C[0xA];
    u16 wrapIndex;
} Track;

extern ProgressEntry D_80160858[8];
extern RankOwner *D_800DB5D0;
extern VehiclePosition *D_800DB5D4;
extern Track *D_80162754;
extern u8 D_801608D8;

void func_800157A8(s32 index, s32 progress) {
    ProgressEntry *entry = &D_80160858[index];
    RankOwner *owner = D_800DB5D0;
    Track *track;
    TrackPoint *point;
    s32 channel;
    f64 dx;
    f64 dz;
    s32 otherIndex;
    u8 active;

    entry->key = ((u32)progress - 2u) & 0x1FF;
    channel = owner->channel;
    if (channel >= 0x20) {
        channel = 0x1F;
    }
    entry->key |= (s16)((u32)channel << 10);

    track = D_80162754;
    if (progress == track->wrapIndex) {
        progress = 0;
    }
    point = &track->points[progress];
    dx = (f64)(point->x * 2) - D_800DB5D4->x;
    dz = (f64)(point->z * 2) - D_800DB5D4->z;
    entry->distance = dx * dx + dz * dz;
    active = D_801608D8;
    owner->rank = active;

    otherIndex = 0;
    if (D_801608D8 > 0) {
        do {
            if (otherIndex != index) {
                ProgressEntry *other = &D_80160858[otherIndex];
                s16 otherKey = other->key;
                s16 key = entry->key;

                if (key >= otherKey) {
                    if (key > otherKey) {
                        D_800DB5D0->rank--;
                    } else if (entry->distance <= other->distance) {
                        D_800DB5D0->rank--;
                    }
                }
            }
            otherIndex++;
        } while (otherIndex < D_801608D8);
    }
}
