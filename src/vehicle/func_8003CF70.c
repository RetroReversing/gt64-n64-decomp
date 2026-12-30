#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    f64 v[4];
} Vec4d;
typedef struct {
    u8 pad0[0x1C];
    f32 vel;
    u8 pad20[0x38];
    f64 pos;
} Node;
typedef struct {
    u8 pad0[0x28];
    f32 x;
    f32 y;
} Hdr;
typedef struct {
    u8 pad0[0x22];
    u16 idx;
    u8 pad24[0x38];
    f32 pitch;
    f32 roll;
    u8 pad64[0xD4];
    f64 avg;
    u8 pad140[0x30];
    s32 f170;
    s32 f174;
} Owner;
typedef struct {
    u8 pad0[4];
    Hdr *hdr;
    u8 pad8[0x2A4];
    f32 f2AC;
    f32 f2B0;
    f32 f2B4;
    u8 pad2B8[0x120];
    Node *n[4];
} Obj;

f32 atan2Degrees(f64, f64);
s16 sfxStart(s16, s16, s16);
extern Vec4d gChassisTiltZeroInitA;
extern Vec4d gChassisTiltZeroB;
extern Owner *gEventTimer;

/* Computes chassis pitch/roll and average height from four suspension nodes, applies a pitch-jump alarm, and damps node velocities. */ void func_8003CF70(Obj *obj) {
    Vec4d a = gChassisTiltZeroInitA;
    Vec4d b = gChassisTiltZeroB;
    f64 avg;
    f64 x = obj->hdr->x;
    f64 y = obj->hdr->y;
    f32 pitch;
    f32 roll;
    f32 val;

    a.v[0] = obj->n[0]->pos;
    a.v[1] = obj->n[1]->pos;
    a.v[2] = obj->n[2]->pos;
    a.v[3] = obj->n[3]->pos;

    b.v[0] = a.v[0] + (a.v[1] - a.v[0]) * 0.5;
    b.v[1] = a.v[1] + (a.v[2] - a.v[1]) * 0.5;
    b.v[2] = a.v[2] + (a.v[3] - a.v[2]) * 0.5;
    b.v[3] = a.v[3] + (a.v[0] - a.v[3]) * 0.5;

    obj->f2AC = atan2Degrees(x, b.v[0] - b.v[2]) - 90.0f;
    obj->f2B0 = atan2Degrees(y, b.v[1] - b.v[3]) - 90.0f;
    obj->f2B4 = (a.v[0] + a.v[1] + a.v[2] + a.v[3]) * 0.25;

    a.v[0] += obj->n[0]->vel;
    a.v[1] += obj->n[1]->vel;
    a.v[2] += obj->n[2]->vel;
    a.v[3] += obj->n[3]->vel;

    b.v[0] = a.v[0] + (a.v[1] - a.v[0]) * 0.5;
    b.v[1] = a.v[1] + (a.v[2] - a.v[1]) * 0.5;
    b.v[2] = a.v[2] + (a.v[3] - a.v[2]) * 0.5;
    b.v[3] = a.v[3] + (a.v[0] - a.v[3]) * 0.5;

    pitch = atan2Degrees(x, b.v[0] - b.v[2]) - 90.0f;
    roll = atan2Degrees(y, b.v[1] - b.v[3]) - 90.0f;
    avg = (a.v[0] + a.v[1] + a.v[2] + a.v[3]) * 0.25;

    if ((f64)((gEventTimer->pitch < pitch) ? -(gEventTimer->pitch - pitch) : (gEventTimer->pitch - pitch)) > 2.0 && !(gEventTimer->f170 & 0x20000)) {
        gEventTimer->f174 |= 0x08000000;
        if (!(gEventTimer->f170 & 4)) {
            sfxStart((s16)(gEventTimer->idx - 1), 5, 0x80);
        }
    }

    gEventTimer->avg = avg;
    gEventTimer->pitch = pitch;
    gEventTimer->roll = roll;

    obj->n[0]->vel *= 0.9;
    obj->n[1]->vel *= 0.9;
    obj->n[2]->vel *= 0.9;
    obj->n[3]->vel *= 0.9;

    val = obj->n[0]->vel;
    if (((val < 0.0f) ? -val : val) < 0.1) obj->n[0]->vel = 0.0f;
    val = obj->n[1]->vel;
    if (((val < 0.0f) ? -val : val) < 0.1) obj->n[1]->vel = 0.0f;
    val = obj->n[2]->vel;
    if (((val < 0.0f) ? -val : val) < 0.1) obj->n[2]->vel = 0.0f;
    val = obj->n[3]->vel;
    if (((val < 0.0f) ? -val : val) < 0.1) obj->n[3]->vel = 0.0f;
}


