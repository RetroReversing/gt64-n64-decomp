typedef struct { f64 x, y, z; } Point3;

s32 segmentsIntersectXZ(void *arg0, void *arg1, void *arg2, void *arg3) {
    Point3 *a = arg0, *b = arg1, *c = arg2, *d = arg3;
    f64 ax = a->x;
    f64 dxA = b->x - ax;
    f64 cz = c->z;
    f64 dz = d->z - cz;
    f64 p = dz * dxA;
    f64 cx = c->x;
    f64 dx = d->x - cx;
    f64 az = a->z;
    f64 dzA = b->z - az;
    f64 q = dx * dzA;
    f64 divisor;
    f64 first, second;
    s32 c1, c2, c3, c4;

    if (p == q) return 0;
    divisor = dx * dzA - dz * dxA;
    first = ((az - cz) * dx - (ax - cx) * dz) / divisor;
    second = ((az - cz) * dxA - (ax - cx) * dzA) / divisor;
    c1 = first >= 0.0;
    c2 = first <= 1.0;
    c3 = second >= 0.0;
    c4 = second <= 1.0;
    if (c1 & c2 & c3 & c4) return 1;
    return 0;
}
