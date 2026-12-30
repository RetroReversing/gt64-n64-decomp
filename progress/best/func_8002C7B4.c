typedef struct {
    f64 x;
    f64 y;
    f32 z;
    u8 pad14[4];
} SpawnPoint;

typedef struct {
    u8 pad00[0x40];
    f64 x;
    u8 pad48[8];
    f64 y;
    f32 f58;
    f32 f5C;
    f32 f60;
    f32 z;
} CarState;

extern CarState *gEventTimer;
extern s16 gEventType;
extern u16 gEventSubtype;
extern u16 gRankLookupResult;
extern u16 eventTimerVariantFlag;
extern SpawnPoint *gStartGridRowsNormal[];
extern SpawnPoint *gEventSpawnRowsAlt[];
extern SpawnPoint *eventSpawnRowsTypes4To10[];
extern SpawnPoint *gStartGridRowsSpecial[];
extern s16 gEventSlotVariant[];

void func_8002C7B4(s32 arg0) {
    SpawnPoint **sp4;
    SpawnPoint **tbl;
    SpawnPoint *point;
    s32 idx;
    s32 t;

    idx = arg0;
    switch (gEventType) {
    case 2:
    case 3:
    case 8:
        if (eventTimerVariantFlag != 0x1234) {
            tbl = gStartGridRowsNormal;
        } else {
            tbl = gEventSpawnRowsAlt;
        }
        sp4 = tbl;
        break;
    case 4:
    case 5:
    case 9:
    case 10:
        tbl = eventSpawnRowsTypes4To10;
        sp4 = tbl;
        break;
    case 1:
        switch (gEventSubtype) {
        case 1:
        case 2:
        case 4:
            tbl = gStartGridRowsNormal;
            sp4 = tbl;
            break;
        case 3:
            tbl = gStartGridRowsSpecial;
            t = (gEventSlotVariant[0] & 1) + 6;
            idx = (gEventSlotVariant[idx] - gEventSlotVariant[0]); idx += t;
            sp4 = tbl;
            break;
        }
        break;
    }
    point = &sp4[((gRankLookupResult - 1) & 0xFFFE) >> 1][idx];
    gEventTimer->x = point->x;
    gEventTimer->y = point->y;
    gEventTimer->z = point->z;
    gEventTimer->f60 = 0.0f;
    gEventTimer->f5C = 0.0f;
    gEventTimer->f58 = 1.0f;
}
