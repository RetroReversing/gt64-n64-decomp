typedef struct { f64 x, y, z; } Point3;
typedef struct { f64 x, y, z, w; } Point4;
s32 func_8003A6D8(Point4 *, Point4 *, Point4 *, Point4 *);

s32 func_8003A8B8(Point3 *arg0, Point3 *arg1) {
    u16 i;
    u16 j;
    Point4 a, b, c, d;
    s32 mask;

    mask = 0;
    for (i = 0; i < 4; i++) {
        a.x = arg0[i & 3].x;
        a.z = arg0[i & 3].z;
        b.x = arg0[(i + 1) & 3].x;
        b.z = arg0[(i + 1) & 3].z;
        for (j = 0; j < 4; j++) {
            c.x = arg1[j & 3].x;
            c.z = arg1[j & 3].z;
            d.x = arg1[(j + 1) & 3].x;
            d.z = arg1[(j + 1) & 3].z;
            if (func_8003A6D8(&a, &b, &c, &d) != 0) {
                mask |= 1 << i;
                break;
            }
        }
    }
    return mask;
}
