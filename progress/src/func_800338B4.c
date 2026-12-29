typedef struct Vtable {
    u8 pad0[0x10];
    u16 unk10;
} Vtable;

typedef struct Obj {
    Vtable *vt;
    u8 pad4[0xFC];
    f64 unk100;
    f64 unk108;
    f64 unk110;
    u8 pad118[0x48];
    f64 unk160;
    u8 pad168[0x10];
    s16 unk178;
    u8 pad17A[0x86];
    s16 unk200;
    s16 unk202;
    s16 unk204;
    u8 pad206[0xCA];
    s32 unk2D0;
} Obj;

typedef struct {
    u8 pad0[0x170];
    s32 m170;
} Rec_D_800DB5D0;

typedef struct {
    f32 m0;
    f32 m4;
} Rec_D_80093158;

extern Rec_D_80093158 D_80093158[];
extern Rec_D_800DB5D0 *D_800DB5D0;
extern f64 D_800AB7B0;
extern f64 D_800AB7B8;
extern f64 D_800AB7C0;
extern f64 D_800AB7C8;
extern f64 D_800AB7D0;

f64 func_8003741C(f64 arg0, s16 arg2, u16 arg3);
s32 func_80033CE8(Obj *);
void func_80034048(Obj *);
f64 func_800374E4(f64, s16, u16);

void func_800338B4(Obj *arg0) {
    f32 speed;
    f32 abs_vel;
    Rec_D_80093158 *lim;

    speed = arg0->unk100;
    abs_vel = arg0->unk108 < 0.0 ? -arg0->unk108 : arg0->unk108;
    if (arg0->unk178 == 1) {
        f64 upper = D_800AB7B0;
        arg0->unk178 = 2;
        D_800DB5D0->m170 |= 0x02000000;
        if ((D_800AB7B8 <= arg0->unk160) & (arg0->unk160 <= upper)) {
            arg0->unk160 -= D_800AB7C0;
            arg0->unk110 = func_800374E4(arg0->unk160, arg0->unk178, arg0->vt->unk10);
            arg0->unk100 = func_8003741C(arg0->unk110, arg0->unk178, arg0->vt->unk10);
            arg0->unk108 = arg0->unk110;
        } else if (upper < arg0->unk160) {
            arg0->unk160 -= D_800AB7C8;
            arg0->unk110 = func_800374E4(arg0->unk160, arg0->unk178, arg0->vt->unk10);
            arg0->unk100 = func_8003741C(arg0->unk110, arg0->unk178, arg0->vt->unk10);
        } else {
            arg0->unk160 -= D_800AB7D0;
            if (arg0->unk160 < 0.0) {
                arg0->unk160 = 0.0;
            }
            arg0->unk110 = func_800374E4(arg0->unk160, arg0->unk178, arg0->vt->unk10);
            arg0->unk100 = func_8003741C(arg0->unk110, arg0->unk178, arg0->vt->unk10);
        }
        speed = arg0->unk100;
    } else if (D_800DB5D0->m170 & 0x02000000) {
        if (D_800DB5D0->m170 & 0x01000000) {
            if (arg0->unk202 < 0) {
                D_800DB5D0->m170 &= ~0x06000000;
                D_800DB5D0->m170 |= 0x04000000;
                arg0->unk178 = 0;
            }
            D_800DB5D0->m170 &= ~0x01000000;
        } else if (abs_vel <= 1.0) {
            D_800DB5D0->m170 |= 0x01000000;
        }
    } else if (D_800DB5D0->m170 & 0x04000000) {
        if (D_800DB5D0->m170 & 0x01000000) {
            if (arg0->unk202 > 0) {
                D_800DB5D0->m170 &= ~0x06000000;
                D_800DB5D0->m170 |= 0x02000000;
                arg0->unk178 = 2;
            }
            D_800DB5D0->m170 &= ~0x01000000;
        } else if (abs_vel <= 1.0) {
            D_800DB5D0->m170 |= 0x01000000;
        }
    }
    lim = &D_80093158[arg0->unk2D0];
    if (lim->m0 <= speed) {
        if (D_800DB5D0->m170 & 0x02000000) {
            func_80033CE8(arg0);
        }
    } else if ((speed <= lim->m4) && (arg0->unk178 >= 3) && ((arg0->unk204 != 0) || (arg0->unk200 != 0))) {
        func_80034048(arg0);
    }
}
