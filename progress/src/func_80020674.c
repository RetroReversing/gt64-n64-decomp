typedef struct {
    u8 pad0[8];
    f64 x;
    u8 pad10[8];
    f64 y;
    u8 pad20[0x34];
    s16 nearest;
} NearestTrackPoint;

s16 findNearestTrackNode(s16 *, f64, f64);

s16 func_80020674(NearestTrackPoint *arg0) {
    return findNearestTrackNode(&arg0->nearest, arg0->x, arg0->y);
}
