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

f32 func_8000C25C(f64, f64);
s16 sfxStart(s16, s16, s16);
extern Vec4d D_80093618;
extern Vec4d D_80093638;
extern Owner *gEventTimer;

void func_8003CF70(Obj *arg0) {
    Vec4d a = D_80093618;
    Vec4d b = D_80093638;
    f64 avg;
    f64 x = arg0->hdr->x;
    f64 y = arg0->hdr->y;
    f32 pitch;
    f32 roll;
    f32 val;

    a.v[0] = arg0->n[0]->pos;
    a.v[1] = arg0->n[1]->pos;
    a.v[2] = arg0->n[2]->pos;
    a.v[3] = arg0->n[3]->pos;

    b.v[0] = (a.v[1] - a.v[0]) * 0.5 + a.v[0];
    b.v[1] = (a.v[2] - a.v[1]) * 0.5 + a.v[1];
    b.v[2] = (a.v[3] - a.v[2]) * 0.5 + a.v[2];
    b.v[3] = (a.v[0] - a.v[3]) * 0.5 + a.v[3];

    arg0->f2AC = func_8000C25C(x, b.v[0] - b.v[2]) - 90.0f;
    arg0->f2B0 = func_8000C25C(y, b.v[1] - b.v[3]) - 90.0f;
    arg0->f2B4 = (a.v[3] + (a.v[2] + (a.v[1] + a.v[0]))) * 0.25;

    a.v[0] += arg0->n[0]->vel;
    a.v[1] += arg0->n[1]->vel;
    a.v[2] += arg0->n[2]->vel;
    a.v[3] += arg0->n[3]->vel;

    b.v[0] = (a.v[1] - a.v[0]) * 0.5 + a.v[0];
    b.v[1] = (a.v[2] - a.v[1]) * 0.5 + a.v[1];
    b.v[2] = (a.v[3] - a.v[2]) * 0.5 + a.v[2];
    b.v[3] = (a.v[0] - a.v[3]) * 0.5 + a.v[3];

    pitch = func_8000C25C(x, b.v[0] - b.v[2]) - 90.0f;
    roll = func_8000C25C(y, b.v[1] - b.v[3]) - 90.0f;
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

    arg0->n[0]->vel *= 0.9;
    arg0->n[1]->vel *= 0.9;
    arg0->n[2]->vel *= 0.9;
    arg0->n[3]->vel *= 0.9;

    val = arg0->n[0]->vel;
    if (((val < 0.0f) ? -val : val) < 0.1) arg0->n[0]->vel = 0.0f;
    val = arg0->n[1]->vel;
    if (((val < 0.0f) ? -val : val) < 0.1) arg0->n[1]->vel = 0.0f;
    val = arg0->n[2]->vel;
    if (((val < 0.0f) ? -val : val) < 0.1) arg0->n[2]->vel = 0.0f;
    val = arg0->n[3]->vel;
    if (((val < 0.0f) ? -val : val) < 0.1) arg0->n[3]->vel = 0.0f;
}
