/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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

f32 func_8003BEB0();          /* extern */
M2C_UNK func_8003BF7C(M2C_UNK, s32);                /* extern */
f32 func_8003C048(s32, f32);                        /* extern */
M2C_UNK func_8003C2F4(void *);                      /* extern */
M2C_UNK func_80042480(); /* extern */
M2C_UNK func_80042944(s16, M2C_UNK);                /* extern */
extern M2C_UNK D_800934C8;
extern M2C_UNK D_80093508;
extern f64 D_800ABC90;
extern f64 D_800ABC98;
extern f32 D_800ABCA0;
extern void *D_800DB5D0;
extern s16 D_8015FD60;

void func_8003C4E0(void *arg0) {
    f32 sp2C[5];
    s16 sp2A;
    s32 sp24;
    f32 temp_fa0;
    f32 temp_fa1;
    f64 temp_ft3;
    f64 temp_fv0;
    f64 temp_fv1;
    s32 temp_v1;
    s32 var_t0;
    s32 var_t3;
    s32 var_t8;
    s32 var_v1;
    s32 var_v1_2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;

    temp_v0 = D_800DB5D0;
    sp2C[1] = 1.0f;
    sp2C[0] = 1.0f;
    sp2A = M2C_FIELD(temp_v0, u16 *, 0x22) - 1;
    if ((D_8015FD60 >= 3) && !(M2C_FIELD(temp_v0, s32 *, 0x170) & 0x40000)) {
        func_80042480(sp2A, 0x18, 0x80, &D_800DB5D0);
        M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) | 0x20000);
        temp_v1 = M2C_FIELD(D_800DB5D0, s32 *, 0x170);
        if (!(temp_v1 & 0x800) && (temp_v1 & 0x100000) && !(temp_v1 & 0x40000000)) {
            M2C_FIELD(D_800DB5D0, s32 *, 0x174) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x174) | 0xF0000);
        }
    }
    var_v1 = M2C_FIELD(temp_v0, s32 *, 0x170);
    if ((D_8015FD60 < 3) || (var_v1 & 0x40000)) {
        if (var_v1 & 0x20000) {
            func_80042944(sp2A, 0x18);
            M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) & 0xFFFDFFFF);
            var_v1 = M2C_FIELD(D_800DB5D0, s32 *, 0x170);
        }
    }
    sp24 = var_v1;
    M2C_FIELD(temp_v0, s32 *, 0x170) = (s32) (var_v1 & 0xFFFEFFFF);
    var_v1_2 = M2C_FIELD(D_800DB5D0, s32 *, 0x170);
    var_t3 = var_v1_2 << 0xF;
    if (var_v1_2 & 0x100000) {
        func_8003BF7C(0, ((u32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x3D8), s32 *, 0x20) << 0x12) >> 0x1C) & 0xFFFF);
        func_8003BF7C(1, ((u32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x3DC), s32 *, 0x20) << 0x12) >> 0x1C) & 0xFFFF);
        func_8003BF7C(2, ((u32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x3E0), s32 *, 0x20) << 0x12) >> 0x1C) & 0xFFFF);
        func_8003BF7C(3, ((u32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x3E4), s32 *, 0x20) << 0x12) >> 0x1C) & 0xFFFF);
        var_v1_2 = M2C_FIELD(D_800DB5D0, s32 *, 0x170);
        var_t3 = var_v1_2 << 0xF;
    }
    if (var_t3 < 0) {

            func_80042480(sp2A, 6, 0x80);
            var_v1_2 = M2C_FIELD(D_800DB5D0, s32 *, 0x170);
        
        goto block_18;
    }
    var_t0 = var_v1_2 << 0xB;

        func_80042944(sp2A, 6);
        var_v1_2 = M2C_FIELD(D_800DB5D0, s32 *, 0x170);
block_18:
        var_t0 = var_v1_2 << 0xB;
    
    var_t8 = var_v1_2 & 0x100;
    if (var_t0 < 0) {
        temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x3D8);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x3D8), f32 *, 0x1C) = func_8003C048(((u32) (M2C_FIELD(temp_v0_2, s32 *, 0x20) << 0x12) >> 0x1C) & 0xFFFF, M2C_FIELD(temp_v0_2, f32 *, 0x1C));
        temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x3DC);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x3DC), f32 *, 0x1C) = func_8003C048(((u32) (M2C_FIELD(temp_v0_3, s32 *, 0x20) << 0x12) >> 0x1C) & 0xFFFF, M2C_FIELD(temp_v0_3, f32 *, 0x1C));
        temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x3E0);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x3E0), f32 *, 0x1C) = func_8003C048(((u32) (M2C_FIELD(temp_v0_4, s32 *, 0x20) << 0x12) >> 0x1C) & 0xFFFF, M2C_FIELD(temp_v0_4, f32 *, 0x1C));
        temp_v0_5 = M2C_FIELD(arg0, M2C_UNK **, 0x3E4);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x3E4), f32 *, 0x1C) = func_8003C048(((u32) (M2C_FIELD(temp_v0_5, s32 *, 0x20) << 0x12) >> 0x1C) & 0xFFFF, M2C_FIELD(temp_v0_5, f32 *, 0x1C));
        var_t8 = M2C_FIELD(D_800DB5D0, s32 *, 0x170) & 0x100;
    }
    if (var_t8 != 0) {
        func_8003C2F4(arg0);
        temp_fv0 = *(f64 *)(&D_80093508 + (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 6) * 0xC)) * D_800ABC90;
        sp2C[1] = (f32) (M2C_BITWISE(f64, M2C_FIELD(arg0, f32 *, 0x98)) / temp_fv0);
        sp2C[0] = (f32) (M2C_FIELD(arg0, f64 *, 0x140) / temp_fv0);
    }
    sp2C[4] = *(&D_800934C8 + ((M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 0x14) << 5) + (D_8015FD60 * 4)));
    sp2C[3] = func_8003BEB0(((u32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x3D8), s32 *, 0x20) << 0x12) >> 0x1C) & 0xFFFF, 0);
    temp_fa0 = (f32) ((f64) (sp2C[3] + func_8003BEB0(((u32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x3DC), s32 *, 0x20) << 0x12) >> 0x1C) & 0xFFFF, 0)) * 0.5);
    sp2C[3] = temp_fa0;
    sp2C[2] = func_8003BEB0((((unsigned int) ((*(int *) ((char *) temp_v0_4 + 0x20)) * 0x40000)) >> 28) & 0xFFFF, ((u32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x20), s32 *, 0x20) << 0x12) >> 0x1C) & 0xFFFF, 0);
    temp_fv1 = (f64) sp2C[4];
    temp_fa1 = (f32) ((f64) (sp2C[2] + func_8003BEB0(((u32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x3E4), s32 *, 0x20) << 0x12) >> 0x1C) & 0xFFFF, 0)) * 0.5);
    temp_ft3 = (f64) temp_fa1;
    M2C_FIELD(arg0, f64 *, 0xA8) = (f64) (M2C_FIELD(arg0, f64 *, 0xA4) * temp_fv1 * (f64) temp_fa0 * (f64) sp2C[1]);
    M2C_FIELD(arg0, f64 *, 0x150) = (f64) (M2C_FIELD(arg0, f64 *, 0x148) * temp_fv1 * temp_ft3 * (f64) sp2C[0] * D_800ABC98);
    M2C_FIELD(arg0, f32 *, 0x1A8) = (f32) D_800ABCA0;
    M2C_FIELD(arg0, f32 *, 0x1A8) = (f32) (M2C_FIELD(arg0, f32 *, 0x1A8) * func_8003BEB0((((unsigned int) ((*(int *) ((char *) temp_v0_2 + 0x20)) * 0x40000)) >> 28) & 0xFFFF, 1, ((u32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x3D8), s32 *, 0x20) << 0x12) >> 0x1C) & 0xFFFF, 1));
    M2C_FIELD(arg0, f32 *, 0x1A8) = (f32) (M2C_FIELD(arg0, f32 *, 0x1A8) * func_8003BEB0(((u32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x3DC), s32 *, 0x20) << 0x12) >> 0x1C) & 0xFFFF, 1));
    M2C_FIELD(arg0, f32 *, 0x1A8) = (f32) (M2C_FIELD(arg0, f32 *, 0x1A8) * func_8003BEB0(((u32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x3E0), s32 *, 0x20) << 0x12) >> 0x1C) & 0xFFFF, 1));
    M2C_FIELD(arg0, f32 *, 0x1A8) = (f32) (M2C_FIELD(arg0, f32 *, 0x1A8) * func_8003BEB0(((u32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x3E4), s32 *, 0x20) << 0x12) >> 0x1C) & 0xFFFF, 1));
}
