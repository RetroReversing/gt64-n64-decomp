typedef struct { f64 x, y, z; } Point3;
s32 func_8003A6D8(void *, void *, void *, void *);

s32 func_8003A8B8(Point3 *arg0, Point3 *arg1) {
    Point3 a, b, c, d;
    s32 mask = 0;
    u16 i = 0;
    u16 j;
    do {
        a.x = arg0[i & 3].x;
        a.z = arg0[i & 3].z;
        b.x = arg0[(i + 1) & 3].x;
        b.z = arg0[(i + 1) & 3].z;
        j = 0;
        do {
            c.x = arg1[j & 3].x;
            c.z = arg1[j & 3].z;
            d.x = arg1[(j + 1) & 3].x;
            d.z = arg1[(j + 1) & 3].z;
            if (func_8003A6D8(&a, &b, &c, &d) != 0) {
                mask |= 1 << i;
                break;
            }
            j++;
        } while (j < 4);
        i++;
    } while (i < 4);
    return mask;
}
