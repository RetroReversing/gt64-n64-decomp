typedef struct { f64 x, y, z; } Point3;

s32 segmentsIntersectXZ(Point3 *a, Point3 *b, Point3 *c, Point3 *d) {
    f64 ax = a->x;
    f64 az = a->z;
    f64 cx = c->x;
    f64 bx = b->x;
    f64 cz = c->z;
    f64 bz = b->z;
    f64 dx_ = d->x;
    f64 dz_ = d->z;
    f64 p = (bx - ax) * (dz_ - cz);
    f64 q = (bz - az) * (dx_ - cx);
    f64 divisor;
    f64 first, second;

    divisor = p - q;
    if (p == q) return 0;
    first = ((az - cz) * (dx_ - cx) - (ax - cx) * (dz_ - cz)) / divisor;
    second = ((az - cz) * (bx - ax) - (ax - cx) * (bz - az)) / divisor;
    if ((first >= 0.0) & (first <= 1.0) & (second >= 0.0) & (second <= 1.0)) return 1;
    return 0;
}
