typedef struct {
    u8 pad00[0x1C];
    f32 m1C;
    u32 flags;
} Wheel;

typedef struct {
    u8 pad00[0x06];
    u16 m06;
    u8 pad08[0x0C];
    u16 m14;
} CarInput;

typedef struct {
    CarInput *input;    /* 0x000 */
    u8 pad04[0x94];
    f64 m98;            /* 0x098 */
    f64 mA0;            /* 0x0A0 */
    f64 mA8;            /* 0x0A8 */
    u8 padB0[0x90];
    f64 m140;           /* 0x140 */
    f64 m148;           /* 0x148 */
    f64 m150;           /* 0x150 */
    u8 pad158[0x50];
    f32 m1A8;           /* 0x1A8 */
    u8 pad1AC[0x22C];
    Wheel *w0;          /* 0x3D8 */
    Wheel *w1;          /* 0x3DC */
    Wheel *w2;          /* 0x3E0 */
    Wheel *w3;          /* 0x3E4 */
} Car;

typedef struct {
    u8 pad00[0x22];
    u16 id;             /* 0x22 */
    u8 pad24[0x14C];
    s32 flags;          /* 0x170 */
    s32 flags2;         /* 0x174 */
} Owner;

typedef struct {
    f32 scale;
    u8 pad04[8];
} ScaleRow;

f32 func_8003BEB0(u16, u16);
void func_8003BF7C(u16, u16);
f32 func_8003C048(u16, f32);
void func_8003C2F4(Car *);
void func_80042480(s16, s32, s32);
void func_80042944(s16, s32);

extern f32 D_800934C8[][8];
extern ScaleRow D_80093508[];
extern f64 D_800ABC90;
extern f64 D_800ABC98;
extern f32 D_800ABCA0;
extern Owner *D_800DB5D0;
extern s16 D_8015FD60;

#define NIBBLE(w) ((u16)(((w)->flags << 18) >> 28))

void func_8003C4E0(Car *arg0) {
    f32 sp3C;
    f32 sp38;
    f32 sp34;
    f32 sp30;
    f32 sp2C;
    s16 sp2A;
    s32 prevFlags;
    f64 denom;

    sp30 = 1.0f;
    sp2C = 1.0f;
    sp2A = D_800DB5D0->id - 1;
    if (D_8015FD60 >= 3 && !(D_800DB5D0->flags & 0x40000)) {
        func_80042480(sp2A, 0x18, 0x80);
        D_800DB5D0->flags |= 0x20000;
        if (!(D_800DB5D0->flags & 0x800) && (D_800DB5D0->flags & 0x100000) && !(D_800DB5D0->flags & 0x40000000)) {
            D_800DB5D0->flags2 |= 0xF0000;
        }
    }
    if ((D_8015FD60 < 3 || (D_800DB5D0->flags & 0x40000)) && (D_800DB5D0->flags & 0x20000)) {
        func_80042944(sp2A, 0x18);
        D_800DB5D0->flags &= ~0x20000;
    }
    prevFlags = D_800DB5D0->flags;
    D_800DB5D0->flags &= ~0x10000;
    if (D_800DB5D0->flags & 0x100000) {
        func_8003BF7C(0, NIBBLE(arg0->w0));
        func_8003BF7C(1, NIBBLE(arg0->w1));
        func_8003BF7C(2, NIBBLE(arg0->w2));
        func_8003BF7C(3, NIBBLE(arg0->w3));
    }
    if (D_800DB5D0->flags & 0x10000) {
        if (!(prevFlags & 0x10000)) {
            func_80042480(sp2A, 6, 0x80);
        }
    } else if (prevFlags & 0x10000) {
        func_80042944(sp2A, 6);
    }
    if (D_800DB5D0->flags & 0x100000) {
        arg0->w0->m1C = func_8003C048(NIBBLE(arg0->w0), arg0->w0->m1C);
        arg0->w1->m1C = func_8003C048(NIBBLE(arg0->w1), arg0->w1->m1C);
        arg0->w2->m1C = func_8003C048(NIBBLE(arg0->w2), arg0->w2->m1C);
        arg0->w3->m1C = func_8003C048(NIBBLE(arg0->w3), arg0->w3->m1C);
    }
    if (D_800DB5D0->flags & 0x100) {
        func_8003C2F4(arg0);
        denom = (f64)D_80093508[arg0->input->m06].scale * D_800ABC90;
        sp30 = arg0->m98 / denom;
        sp2C = arg0->m140 / denom;
    }
    sp3C = D_800934C8[arg0->input->m14][D_8015FD60];
    sp38 = func_8003BEB0(NIBBLE(arg0->w0), 0);
    sp38 += func_8003BEB0(NIBBLE(arg0->w1), 0);
    sp38 *= 0.5;
    sp34 = func_8003BEB0(NIBBLE(arg0->w2), 0);
    sp34 += func_8003BEB0(NIBBLE(arg0->w3), 0);
    sp34 *= 0.5;
    arg0->mA8 = arg0->mA0 * sp3C * sp38 * sp30;
    arg0->m150 = arg0->m148 * sp3C * sp34 * sp2C * D_800ABC98;
    arg0->m1A8 = D_800ABCA0;
    arg0->m1A8 *= func_8003BEB0(NIBBLE(arg0->w0), 1);
    arg0->m1A8 *= func_8003BEB0(NIBBLE(arg0->w1), 1);
    arg0->m1A8 *= func_8003BEB0(NIBBLE(arg0->w2), 1);
    arg0->m1A8 *= func_8003BEB0(NIBBLE(arg0->w3), 1);
}
