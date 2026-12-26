/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern u8 D_80093780[];
extern void **D_800DB5D0;
extern s16 D_800E884C;
extern u16 D_800E884E;
extern u8 D_8015FD98[];
void func_800326EC(void);
void func_8003DA84(char *arg0);
M2C_UNK func_800015C0(M2C_UNK *, s32, M2C_UNK);     /* extern */
M2C_UNK func_8002FAB4(void *, void *, M2C_UNK, f64, f32, f32); /* extern */
s8 *func_80031B90(s16);                             /* extern */
M2C_UNK func_80032178(s8 *, u16 *);                 /* extern */
M2C_UNK func_80032E7C(s8 *);                        /* extern */
M2C_UNK func_80036310(s8 *);                        /* extern */
M2C_UNK func_8003CABC(s8 *, M2C_UNK, u16 *, s16 *); /* extern */
M2C_UNK func_8003D6AC(s8 *, u16);                   /* extern */
M2C_UNK func_80042BAC(s16, s16);                    /* extern */
M2C_UNK func_800435D4(s16);                         /* extern */
M2C_UNK func_800435D4(s16);                         /* extern */
extern M2C_UNK D_80093660;
extern M2C_UNK func_800367A8;
extern M2C_UNK func_80036840;
extern M2C_UNK func_800368D8;
extern M2C_UNK func_80036970;
extern M2C_UNK func_80037680;
extern M2C_UNK func_80037950;
extern M2C_UNK func_80037F1C;
extern M2C_UNK func_8003FC80;
extern M2C_UNK func_80044138;

void func_8003DCA8(void) {
    s32 unksp2E;
    void *sp40;
    void *sp3C;
    u16 sp3A;
    s32 sp2C;
    u16 *sp28;
    s32 temp_s0;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s8 *temp_v0;
    u16 *temp_a2;
    u16 temp_a1;
    u16 temp_t8;
    u8 temp_t8_2;
    u8 *temp_t0;
    u8 *temp_t1;

    temp_v0 = func_80031B90(M2C_FIELD(D_800DB5D0, s16 *, 0x22));
    temp_t0 = temp_v0 + 8;
    temp_a1 = (u16) M2C_FIELD(D_800DB5D0, s16 *, 0x22);
    temp_t1 = temp_v0 + 0xB0;
    temp_t8 = temp_a1 - 1;
    M2C_FIELD(temp_v0, u16 *, 0x2D4) = temp_t8;
    sp3C = temp_t1;
    sp40 = temp_t0;
    sp3A = temp_t8;
    func_8003D6AC(temp_v0, temp_a1);
    func_8003DA84(temp_v0);
    M2C_FIELD(D_800DB5D0, s32 *, 0x170) = 0;
    if (sp3A == 0) {
        var_v1 = 1;
    }
 else {
        var_v1 = 2;
    }
    M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) | var_v1);
    var_v1_2 = 0;
    if (D_800E884C == 4) {
        var_v1_2 = 0x4;
    }
    M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) | var_v1_2);
    if (D_800E884E == 3) {
        M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) | 0x100);
    }
 else if (((D_800E884E == 2) || (D_800E884E == 4)) && (D_800E884C == 1)) {
        M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) | 0x100);
    }
    temp_t8_2 = D_80093780[M2C_FIELD(D_800DB5D0, s16 *, 0x74)];
    temp_a2 = (sp3A * 0x16) + D_8015FD98;
    M2C_FIELD(temp_v0, M2C_UNK **, 4) = (void *) ((temp_t8_2 * 0x30) + (s8 *)&D_80093660);
    M2C_FIELD(temp_v0, u16 **, 0) = temp_a2;
    M2C_FIELD(temp_v0, s32 *, 0x2D0) = (s32) temp_t8_2;
    var_v1_3 = 0;
    if (*temp_a2 == 0) {
        var_v1_3 = 0x08000000;
    }
    M2C_FIELD(D_800DB5D0, s32 *, 0x2C) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) | var_v1_3);
    sp2C = (s32) sp3A;
    sp3C = temp_t1;
    sp40 = temp_t0;
    sp28 = temp_a2;
    func_8003CABC(temp_v0, 0, temp_a2, &D_800E884C);
    func_80032178(temp_v0, sp28);
    M2C_FIELD(temp_v0, f64 *, 0x3B8) = (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x64);
    M2C_FIELD(temp_v0, f32 *, 0x3C8) = 0.0f;
    M2C_FIELD(temp_v0, f64 *, 0x3C0) = (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x64);
    M2C_FIELD(temp_v0, f32 *, 0x3BC) = 0.0f;
    M2C_FIELD(temp_t0, f64 *, 0x40) = (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x64);
    M2C_FIELD(temp_t0, f64 *, 0x48) = (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x64);
    M2C_FIELD(temp_t1, f64 *, 0x40) = (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x64);
    M2C_FIELD(temp_t1, f64 *, 0x48) = (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x64);
    func_8002FAB4(temp_t0 + 0x78, temp_t0 + 0x88, 0.0, (f64) M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 4), f32 *, 0x20), 0.0, M2C_BITWISE(f32, (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x64)));

    M2C_FIELD(temp_t0, f32 *, 0x80) = (f64) (M2C_BITWISE(f64, M2C_FIELD(temp_t0, f32 *, 0x84)) + M2C_FIELD(D_800DB5D0, f64 *, 0x48));
    M2C_FIELD(temp_t0, f32 *, 0x3B8) = (f64) (M2C_BITWISE(f64, M2C_FIELD(temp_t0, f32 *, 0x8C)) + M2C_FIELD(D_800DB5D0, f64 *, 0x50));
*(f32 *) ((u8 *) temp_v0 + 0x3c8) = 0.0f;
    M2C_FIELD(temp_t0, f64 *, 0x18) = (f64) M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 4), f32 *, 0xC);
    func_8002FAB4(temp_t1 + 0x78, temp_t1 + 0x88, 0.0, (f64) -M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 4), f32 *, 0x24), 0.0, M2C_BITWISE(f32, (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x64)));
    M2C_FIELD(temp_t1, f64 *, 0x78) = (f64) (M2C_FIELD(temp_t1, f64 *, 0x78) + M2C_FIELD(D_800DB5D0, f64 *, 0x40));
    M2C_FIELD(temp_t1, f32 *, 0x80) = (f64) (M2C_BITWISE(f64, M2C_FIELD(temp_t1, f32 *, 0x78)) + M2C_FIELD(D_800DB5D0, f64 *, 0x48));
    M2C_FIELD(temp_t1, f32 *, 0x88) = (f64) (M2C_BITWISE(f64, M2C_FIELD(temp_t1, f32 *, 0x8C)) + M2C_FIELD(D_800DB5D0, f64 *, 0x50));
    M2C_FIELD(temp_t1, f32 *, 0x1C) = M2C_BITWISE(f32, (f64) M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 4), f32 *, 0x10));
    M2C_FIELD(temp_t1, f32 *, 0x18) = (f32) 0.0;
    func_800326EC();
    func_80032E7C(temp_v0);
    func_80036310(temp_v0);
    sp28 = (u16 *) unksp2E;
    func_80042BAC(unksp2E, M2C_FIELD(temp_v0, s16 *, 0x2D2));
    func_800435D4((s16) sp28);
    func_800435D4((s16) sp28);
    temp_s0 = ((M2C_FIELD(D_800DB5D0, s32 *, 0x10) * 0x10) & 0xFFF) + 0x1000;
    func_800015C0(&func_80037950, temp_s0 + 1, 1);
    func_800015C0(&func_800367A8, temp_s0 + 2, 1);
    func_800015C0(&func_80036840, temp_s0 + 3, 1);
    func_800015C0(&func_80036970, temp_s0 + 4, 1);
    func_800015C0(&func_800368D8, temp_s0 + 5, 1);
    func_800015C0(&func_80037F1C, temp_s0 + 6, 1);
    func_800015C0(&func_80037680, temp_s0 + 7, 1);
    func_800015C0(&func_8003FC80, temp_s0 + 8, 1);
    func_800015C0(&func_80044138, temp_s0 + 9, 1);
}
