#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
#define FLD(p, t, o) (*(t *)((u8 *)(p) + (o)))

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

extern Vec3 D_80092D00[];
extern Vec3 D_80092D3C[];
extern Vec3 D_80092D84[];
typedef struct {
    u8 pad0[0x170];
    s32 unk170;
} Rec_D_800DB5D0;
typedef struct {
    u8 pad0[0x218];
    u8 unk218[140];
    f32 unk2A4;
    u8 pad2A8[0x10];
    s16 unk2B8;
    s16 unk2BA;
    s32 unk2BC;
    u8 pad2C0[0x10];
    s32 unk2D0;
} Rec_arg0;
extern Rec_D_800DB5D0 *D_800DB5D0;
s32 guRandom(void);
void func_800355E4(void *p, f64 a, f64 b, f64 c);

void func_800358D0(void *group, u8 arg1) {
    Rec_arg0 *arg0 = group;
    s32 v;
    s32 cnt;
    s32 t1;
    s32 r;
    s32 var_t8;
    s32 v_w2;

    t1 = arg0->unk2D0;
    D_800DB5D0->unk170 &= ~0x40;
    v = D_800DB5D0->unk170;
    if ((v & 0x1000) && !(v & 0x8000)) {
        func_800355E4((u8 *) &arg0->unk218, D_80092D84[arg1].x, D_80092D84[arg1].y, D_80092D84[arg1].z);
        arg0->unk2B8 = 0;
        return;
    }
    if (v & 0x2000) {
        if (!(v & 0x8000)) {
            cnt = arg0->unk2BA;
            arg0->unk2BA = cnt - 1;
            if (cnt <= 0) {
                arg0->unk2BC = 0;
                if (guRandom() % 100 >= 0x32) {
                    arg0->unk2BC |= 0x10;
                }
                if (guRandom() % 100 >= 0x32) {
                    arg0->unk2BC |= 0x20;
                }
                r = (guRandom() % 8) & 0xFF;
                func_800355E4((u8 *) &arg0->unk218, D_80092D84[r].x, D_80092D84[r].y, D_80092D84[r].z);
                arg0->unk2BA = (s16) (guRandom() % 30 * 4 + 0x3C);
            }
            v_w2 = arg0->unk2BC;
            if (v_w2 & 0x10) {
                if (v_w2 & 0x20) {
                    arg0->unk2A4 += 1.0f;
                } else {
                    arg0->unk2A4 -= 1.0f;
                }
                arg0->unk2B8 = 2;
            } else {
                arg0->unk2B8 = 0;
            }
            return;
        }
    }
    var_t8 = v & 0x4000;
    if (var_t8 != 0 && !(v & 0x8000)) {
        func_800355E4((u8 *) &arg0->unk218, D_80092D00[0].x, D_80092D00[0].y, D_80092D00[0].z);
        D_800DB5D0->unk170 |= 0x40;
        arg0->unk2B8 = 3;
        return;
    }
    D_800DB5D0->unk170 = v & 0xFFFF7FFF;
    switch (arg1) {
    case 0:
        func_800355E4((u8 *) &arg0->unk218, D_80092D00[arg1].x, D_80092D00[arg1].y, D_80092D00[arg1].z);
        D_800DB5D0->unk170 |= 0x40;
        arg0->unk2B8 = 1;
        return;
    case 1:
        func_800355E4((u8 *) &arg0->unk218, D_80092D3C[t1].x, D_80092D3C[t1].y, D_80092D3C[t1].z);
        arg0->unk2B8 = 4;
        return;
    case 2:
    case 3:
    case 4:
    case 5:
        func_800355E4((u8 *) &arg0->unk218, D_80092D00[arg1].x, D_80092D00[arg1].y, D_80092D00[arg1].z);
        arg0->unk2B8 = 0;
        return;
    default:
        return;
    }
}

