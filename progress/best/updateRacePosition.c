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
extern RankOwner *gEventTimer;
extern VehiclePosition *gTimerTarget;
extern Track *D_80162754;
extern u8 D_801608D8;

void updateRacePosition(s32 index, s32 progress) {
    s32 channel;
    s32 otherIndex;
    f32 __f32_tmp;

    D_80160858[index].key = ((u32) progress - 2u) & 0x1FF;
    channel = gEventTimer->channel;
    if (channel >= 0x20) {
        channel = 0x1F;
    }
    D_80160858[index].key |= (s16) ((u32) channel << 10);
    if (progress == D_80162754->wrapIndex) {
        progress = 0;
    }
    __f32_tmp = ((TrackPoint *) (progress * sizeof(TrackPoint) + (s32) D_80162754->points))->x;
    __f32_tmp *= 2;
    D_80160858[index].distance = ((f64) __f32_tmp - gTimerTarget->x) * ((f64) __f32_tmp - gTimerTarget->x) + ((f64) (((TrackPoint *) (progress * sizeof(TrackPoint) + (s32) D_80162754->points))->z * 2) - gTimerTarget->z) * ((f64) (((TrackPoint *) (progress * sizeof(TrackPoint) + (s32) D_80162754->points))->z * 2) - gTimerTarget->z);
    channel = D_801608D8;
    gEventTimer->rank = (u8) (s8) channel;
    for (otherIndex = 0; otherIndex < D_801608D8; otherIndex++) {
        if (otherIndex != index) {
            if (D_80160858[index].key >= D_80160858[otherIndex].key) {
                if (D_80160858[index].key > D_80160858[otherIndex].key) {
                    gEventTimer->rank--;
                } else if (D_80160858[index].distance <= D_80160858[otherIndex].distance) {
                    gEventTimer->rank--;
                }
            }
        }
    }
}
