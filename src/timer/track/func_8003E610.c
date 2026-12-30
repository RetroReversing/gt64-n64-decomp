#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct Vertex2D {
    f32 x;
    f32 z;
} Vertex2D;

typedef union VertRef {
    struct { u16 xwrap : 2; u16 zwrap : 2; u16 index : 12; };
    u16 raw;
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

f32 atan2Degrees(f64, f64);
extern f64 trackVertexWrapOffsets[];

/* Tests the query point against one collision polygon. Returns 0 if the point is clear of the polygon, 1 if it is outside its edges, and 2 if it is inside or hits an edge, in which case it sets the output point and the angle of that edge. */ s32 func_8003E610(Vertex2D *verts, CollisionPolyFull *poly, CollisionQuery *query) {
    f64 cross;
    f64 dotX;
    f64 dotZ;
    f64 v1x;
    f64 v1z;
    f64 v0x;
    f64 v0z;
    f64 dx;
    f64 dz;
    f64 qdx;
    f64 qdz;
    f64 t;
    f64 rx;
    f64 rz;
    f64 ex;
    f64 ez;
    VertRef ref0;
    VertRef ref1;
    s32 i;
    s32 outside;

    v1x = (f64)verts[poly->verts[0].index].x + trackVertexWrapOffsets[poly->verts[0].xwrap];
    v1z = (f64)verts[poly->verts[0].index].z + trackVertexWrapOffsets[poly->verts[0].zwrap];

    outside = 0;
    for (i = 0; i < (s32)(*(s32 *)poly & 0xF); i++) {
        v0x = v1x;
        v0z = v1z;
        ref1.raw = poly->verts[(i + 1) % (s32)(*(s32 *)poly & 0xF)].raw;
        v1x = (f64)verts[ref1.index].x + trackVertexWrapOffsets[ref1.xwrap];
        v1z = (f64)verts[ref1.index].z + trackVertexWrapOffsets[ref1.zwrap];

        dx = v1x - v0x;
        dz = v1z - v0z;
        cross = (query->z - v0z) * dx - dz * (query->x - v0x);
        if (cross < 0.0) {
            outside++;
            if (!query->skipEdge && (poly->edgeFlags & (0x10 << i))) {
                ez = query->x - query->outX;
                qdz = query->z - query->outZ;
                if (dx * qdz != dz * ez) {
                    rx = v0x - query->outX;
                    rz = v0z - query->outZ;
                    t = (rz * ez - rx * qdz) / (dx * qdz - dz * ez);
                    if (t >= 0.0 && t <= 1.0) {
                        t = (rz * dx - rx * dz) / (dx * qdz - dz * ez);
                        if (t >= 0.0 && t <= 1.0) {
                            query->outX = ez * t + query->outX;
                            query->outZ = qdz * t + query->outZ;
                            query->angle = atan2Degrees(dz, dx);
                            if (query->skipY) {
                                return 2;
                            }
                            dotX = (poly->nz * query->outZ + (poly->nx * query->outX - (f64)poly->ny * 1500.0)) - poly->d;
                            query->outY = -1500.0 - dotX / (f64)poly->ny;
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
        dotX = (poly->nz * query->outZ + (poly->nx * query->outX - (f64)poly->ny * 1500.0)) - poly->d;
                            query->outY = -1500.0 - dotX / (f64)poly->ny;
    }

    if (query->radius != 0.0f) {
        f64 r2 = (f64)query->radius * (f64)query->radius;
        for (i = 0; i < (s32)(*(s32 *)poly & 0xF); i++) {
            if (poly->edgeFlags & (0x10 << i)) {
                ref0.raw = poly->verts[i].raw;
                ref1.raw = poly->verts[(i + 1) % (s32)(*(s32 *)poly & 0xF)].raw;
                v0x = (f64)verts[ref0.index].x + trackVertexWrapOffsets[ref0.xwrap];
                v0z = (f64)verts[ref0.index].z + trackVertexWrapOffsets[ref0.zwrap];
                v1x = (f64)verts[ref1.index].x + trackVertexWrapOffsets[ref1.xwrap];
                v1z = (f64)verts[ref1.index].z + trackVertexWrapOffsets[ref1.zwrap];

                ex = query->x - v0x;
                ez = query->z - v0z;
                if (r2 <= (ex * ex + ez * ez)) {
                    ex = query->x - v1x;
                    ez = query->z - v1z;
                    if (r2 <= (ex * ex + ez * ez)) {
                        dx = v1x - v0x;
                        ex = (query->x - v0x) * dx;
                        dz = v1z - v0z;
                        ez = (query->z - v0z) * dz;
                        t = (ex + ez) / (dx * dx + dz * dz);
                        if (t >= 0.0 && t <= 1.0) {
                            ez = ((dx * t + v0x) - query->x) * ((dx * t + v0x) - query->x);
                            qdz = ((dz * t + v0z) - query->z) * ((dz * t + v0z) - query->z);
                            if (r2 < (ez * ez + qdz * qdz)) {
                                continue;
                            }
                        } else {
                            continue;
                        }
                    }
                }
                query->angle = atan2Degrees(v1z - v0z, v1x - v0x);
                return 2;
            }
        }
    }
    return 0;
}




