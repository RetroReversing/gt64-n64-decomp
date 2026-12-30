f32 sqrtf(f32);

/* Returns how far two circles overlap: radiusSum minus the distance between their centres, or 0 if they do not touch. */ f32 circleOverlapDepth(f64 x0, f64 y0, f64 x1, f64 y1, f32 radiusSum) {
    f32 depth;
    f32 dx;
    f32 dy;
    f32 dist;

    dx = (f32) (x1 - x0);
    dy = (f32) (y1 - y0);
    dist = sqrtf((dx * dx) + (dy * dy));
    depth = radiusSum - dist;
    if (dist < radiusSum) {
        return depth;
    }
    return 0.0f;
}
