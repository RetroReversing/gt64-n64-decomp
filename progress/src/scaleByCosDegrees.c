f32 cosRadians(f32);
extern f64 D_800AB918;

/* Returns value * scale * cos(angleDegrees), converting the angle from degrees to radians first. */ f64 scaleByCosDegrees(f64 value, f64 scale, f32 angleDegrees) {
    f64 result;

    result = value * scale;
    result *= (f64) cosRadians((f32) ((f64) (angleDegrees / 180.0f) * D_800AB918));
    return result;
}
