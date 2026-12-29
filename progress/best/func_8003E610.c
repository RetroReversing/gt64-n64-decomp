typedef struct Vertex2D {
    f32 x;
    f32 z;
} Vertex2D;

typedef struct VertRef {
    u16 xwrap : 2;
    u16 zwrap : 2;
    u16 index : 12;
} VertRef;

typedef struct CollisionPoly {
    u32 unk00 : 1;
    u32 skipY : 1;
    u32 skipEdge : 1;
    u32 padFlags : 29;
    u8 pad04[0x8];
    f32 nx;
    f32 ny;
    f32 nz;
    f64 d;
} CollisionPoly;

typedef struct CollisionPolyFull {
    u16 count;
    u16 edgeFlags;
    VertRef verts[4];
    f32 nx;
    f32 ny;
    f32 nz;
    f64 d;
} CollisionPolyFull;

typedef struct CollisionQuery {
    u32 unk00 : 1;
    u32 skipY : 1;
    u32 skipEdge : 1;
    u32 padFlags : 29;
    f32 angle;
    f32 radius;
    u8 pad0C[0x14];
    f64 x;
    f64 z;
    f64 outX;
    f64 outY;
    f64 outZ;
} CollisionQuery;

f32 func_8000C25C(f64, f64);
extern f64 D_80094990[];

s32 func_8003E610(Vertex2D *verts, CollisionPolyFull *poly, CollisionQuery *query) {
    f64 v1x;
    f64 v1z;
    f64 v0x;
    f64 v0z;
    f64 dx;
    f64 dz;
    f64 qdx;
    f64 qdz;
    f64 outX;
    f64 outZ;
    f64 denom;
    f64 t;
    f64 r2;
    VertRef ref0;
    VertRef ref1;
    s32 i;
    s32 outside;

    v1x = (f64)verts[poly->verts[0].index].x + D_80094990[poly->verts[0].xwrap];
    v1z = (f64)verts[poly->verts[0].index].z + D_80094990[poly->verts[0].zwrap];

    outside = 0;
    for (i = 0; i < (s32)(*(s32 *)poly & 0xF); i++) {
        v0x = v1x;
        v0z = v1z;
        ref1 = poly->verts[(i + 1) % (s32)(*(s32 *)poly & 0xF)];
        v1x = (f64)verts[ref1.index].x + D_80094990[ref1.xwrap];
        v1z = (f64)verts[ref1.index].z + D_80094990[ref1.zwrap];

        dx = v1x - v0x;
        dz = v1z - v0z;
        if (((query->z - v0z) * dx - dz * (query->x - v0x)) < 0.0) {
            outside++;
            if (!query->skipEdge && (poly->edgeFlags & (0x10 << i))) {
                qdx = query->x - query->outX;
                qdz = query->z - query->outZ;
                outX = query->outX;
                outZ = query->outZ;
                denom = dx * qdz - dz * qdx;
                if (dz * qdx != dx * qdz) {
                    f64 rx = v0x - outX;
                    f64 rz = v0z - outZ;
                    t = (rz * qdx - rx * qdz) / denom;
                    if (t >= 0.0 && t <= 1.0) {
                        t = (rz * dx - rx * dz) / denom;
                        if (t >= 0.0 && t <= 1.0) {
                            query->outX = qdx * t + outX;
                            query->outZ = qdz * t + outZ;
                            query->angle = func_8000C25C(dz, dx);
                            if (query->skipY) {
                                return 2;
                            }
                            query->outY = -1500.0 - ((poly->nz * query->outZ + (poly->nx * query->outX - (f64)poly->ny * 1500.0)) - poly->d) / (f64)poly->ny;
                            return 2;
                        }
                    }
                }
            }
        }
    }

    if (outside != 0) {
        if (query->skipEdge) {
            query->angle = -1.0f;
        }
        return 1;
    }

    query->outX = query->x;
    query->outZ = query->z;
    query->angle = -1.0f;
    if (!query->skipY) {
        query->outY = -1500.0 - ((poly->nz * query->outZ + (poly->nx * query->outX - (f64)poly->ny * 1500.0)) - poly->d) / (f64)poly->ny;
    }

    if (query->radius != 0.0f) {
        r2 = (f64)query->radius * (f64)query->radius;
        for (i = 0; i < (s32)(*(s32 *)poly & 0xF); i++) {
            if (poly->edgeFlags & (0x10 << i)) {
                ref0 = poly->verts[i];
                ref1 = poly->verts[(i + 1) % (s32)(*(s32 *)poly & 0xF)];
                v0x = (f64)verts[ref0.index].x + D_80094990[ref0.xwrap];
                v0z = (f64)verts[ref0.index].z + D_80094990[ref0.zwrap];
                v1x = (f64)verts[ref1.index].x + D_80094990[ref1.xwrap];
                v1z = (f64)verts[ref1.index].z + D_80094990[ref1.zwrap];

                qdx = query->x - v0x;
                qdz = query->z - v0z;
                if (r2 <= (qdx * qdx + qdz * qdz)) {
                    f64 ex = query->x - v1x;
                    f64 ez = query->z - v1z;
                    if (r2 <= (ex * ex + ez * ez)) {
                        dx = v1x - v0x;
                        dz = v1z - v0z;
                        t = (qdx * dx + qdz * dz) / (dx * dx + dz * dz);
                        if (t >= 0.0 && t <= 1.0) {
                            v0x = (dx * t + v0x) - query->x;
                            v0x = v0x * v0x;
                            v0z = (dz * t + v0z) - query->z;
                            v0z = v0z * v0z;
                            if (r2 < (v0x * v0x + v0z * v0z)) {
                                continue;
                            }
                        } else {
                            continue;
                        }
                    }
                }
                query->angle = func_8000C25C(v1z - v0z, v1x - v0x);
                return 2;
            }
        }
    }
    return 0;
}
