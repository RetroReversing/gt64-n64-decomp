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
extern u8 *D_800DB5D0;
s32 guRandom(void);
void func_800355E4(void *p, f64 a, f64 b, f64 c);

void func_800358D0(u8 *arg0, s32 arg1) {
    s32 v;
    s32 cnt;
    s32 cnt_old;
    s32 t1;
    s32 r;
    Vec3 *e;
    s32 var_t8;

    t1 = FLD(arg0, s32, 0x2D0);
    FLD(D_800DB5D0, s32, 0x170) &= ~0x40;
    arg1 = arg1 & 0xFF;
    v = FLD(D_800DB5D0, s32, 0x170);
    if ((v & 0x1000) && !(v & 0x8000)) {
        e = &D_80092D84[arg1];
        func_800355E4(arg0 + 0x218, e->x, e->y, e->z);
        FLD(arg0, s16, 0x2B8) = 1;
        return;
    }
    if (v & 0x2000) {
        if (!(v & 0x8000)) {
            cnt = FLD(arg0, s16, 0x2BA);
            cnt_old = cnt;
            cnt = cnt - 1;
            FLD(arg0, s16, 0x2BA) = cnt;
            if (cnt_old <= 0) {
                FLD(arg0, s32, 0x2BC) = 0;
                if (guRandom() % 100 >= 0x32) {
                    FLD(arg0, s32, 0x2BC) |= 0x10;
                }
                if (guRandom() % 100 >= 0x32) {
                    FLD(arg0, s32, 0x2BC) |= 0x20;
                }
                r = (guRandom() % 8) & 0xFF;
                e = &D_80092D84[r];
                func_800355E4(arg0 + 0x218, e->x, e->y, e->z);
                FLD(arg0, s16, 0x2BA) = (s16) ((guRandom() % 30) * 4 + 0x3C);
            }
            v = FLD(arg0, s32, 0x2BC);
            if (v & 0x10) {
                if (v & 0x20) {
                    FLD(arg0, f32, 0x2A4) = FLD(arg0, f32, 0x2A4) + 1.0f;
                }
 else {
                    FLD(arg0, f32, 0x2A4) = FLD(arg0, f32, 0x2A4) - 1.0f;
                }
                FLD(arg0, s16, 0x2B8) = 2;
            }
 else {
                FLD(arg0, s16, 0x2B8) = 0;
            }
            return;
        }
    }
    var_t8 = v & 0x4000;
    if (var_t8 != 0 && !(v & 0x8000)) {
        e = &D_80092D00[0];
        func_800355E4(arg0 + 0x218, e->x, e->y, e->z);
        FLD(D_800DB5D0, s32, 0x170) |= 0x40;
        FLD(arg0, s16, 0x2B8) = 3;
        return;
    }
    FLD(D_800DB5D0, s32, 0x170) = v & 0xFFFF7FFF;
    switch (arg1) {
    case 0:
        e = &D_80092D00[arg1];
        func_800355E4(arg0 + 0x218, e->x, e->y, e->z);
        FLD(D_800DB5D0, s32, 0x170) |= 0x40;
        FLD(arg0, s16, 0x2B8) = 1;
        return;
    case 1:
        e = &D_80092D3C[t1];
        func_800355E4(arg0 + 0x218, e->x, e->y, e->z);
        FLD(arg0, s16, 0x2B8) = 4;
        return;
    case 2:
    case 3:
    case 4:
    case 5:
        e = &D_80092D00[arg1];
        func_800355E4(arg0 + 0x218, e->x, e->y, e->z);
        FLD(arg0, s16, 0x2B8) = 0;
        return;
    default:
        return;
    }
}
