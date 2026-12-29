typedef struct TrackPoint {
    f32 x;
    f32 z;
} TrackPoint;

typedef struct TrackHeadingSource {
    u8 pad00[8];
    const TrackPoint *points;
    u8 pad0C[0xA];
    u16 count;
} TrackHeadingSource;

extern TrackHeadingSource *D_80162754;
extern f32 D_8016226C[255];

f32 func_8000C25C(f64, f64);

void func_800253B4(void) {
    const TrackPoint *point = D_80162754->points;
    f32 *angle = D_8016226C;
    f64 dx;
    f64 dz;
    f64 first_x;
    f64 first_z;
    s32 i;
    s32 edge_count = D_80162754->count;

    first_x = (f64)(point->x * 2);
    first_z = (f64)(point->z * 2);
    for (i = 0; i < edge_count - 1; i++) {
        dx = (f64)(point->x * 2);
        dz = (f64)(point->z * 2);
        point++;
        dx = (f64)(point->x * 2) - dx;
        dz = (f64)(point->z * 2) - dz;
        *angle++ = func_8000C25C(dx, dz);
    }
    dx = (f64)(point->x * 2) - dx;
    dz = (f64)(point->z * 2) - dz;
    *angle = func_8000C25C(first_x - dx, first_z - dz);
}
