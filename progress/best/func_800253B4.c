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
    s32 edge_count = D_80162754->count - 1;
    f32 *angle = D_8016226C;
    f32 scale = 2.0f;
    f64 first_x = (f64)(point->x * 2);
    f64 first_z = (f64)(point->z * 2);
    f64 dx;
    f64 dz;
    s32 i;

    if (edge_count > 0) {
        for (i = 0; i != edge_count; i++, angle++) {
            f32 edge_scale = scale;
            dx = (f64)(point->x * edge_scale);
            dz = (f64)(point->z * edge_scale);
            point++;
            dx = (f64)(point->x * edge_scale) - dx;
            dz = (f64)(point->z * edge_scale) - dz;
            *angle = func_8000C25C(dx, dz);
        }

        dx = (f64)(point->x * 2) - dx;
        dz = (f64)(point->z * 2) - dz;
        *angle = func_8000C25C(first_x - dx, first_z - dz);
    }
}
