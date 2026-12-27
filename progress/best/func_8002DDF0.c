f32 func_8004FF00(f32);

extern f64 D_800AB390;
extern f64 D_800AB398;
extern f64 D_800AB3A0;
extern f64 D_800AB3A8;
extern f64 D_800AB3B0;
extern f64 D_800AB3B8;

f64 func_8002DDF0(f64 angle) {
    f64 excess;
    f32 response;

    angle *= 1.5;
    excess = 0.0f;
    if (D_800AB390 < (angle < 0.0 ? -angle : angle)) {
        excess = ((angle < 0.0 ? -angle : angle) - D_800AB398) * D_800AB3A0;
        angle = D_800AB390;
    }
    response = func_8004FF00((f32)((f64)((f32)(angle < 0.0 ? -angle : angle) / 180.0f) * D_800AB3A8));
    return ((f64)(1.0f - response) + excess) * D_800AB3B0 * D_800AB3B8;
}
