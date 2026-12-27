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

void func_8004CAE4(s32, f32, f32, f32, f32); /* matched callee */
void *func_8000B8F0(void *);                        /* extern */
s32 func_800201F8(); /* extern */
M2C_UNK func_80025B38(s32, s16);                    /* extern */
M2C_UNK guMtxXFML(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, f32 *, f32 *, f32 *); /* extern */
extern f64 D_800AAD48;
extern f64 D_800AAD50;
extern f64 D_800AAD58;
extern f32 D_800AAD60;
extern f64 D_800AAD68;
extern u8 *D_800DB5D0;
extern void *D_800DB5D4;
extern void *D_8015FD58;
extern void *D_801608E4;

void func_8001EB28(void) {
    int pad[24];
    M2C_UNK spA8;
    M2C_UNK sp68;
    f32 sp64;
    f32 sp60;
    f32 sp5C;
    void *sp58;
    s32 sp54;
    s32 sp50;
    s32 temp_v0;
    s32 var_a0;
    s32 var_v0;
    void *temp_s2;
    void *temp_t2;
    void *temp_t4;
    u8 *temp_t6;
    void *temp_t7;
    void *temp_t8;
    void *temp_v0_2;

    D_800DB5D4 = M2C_FIELD(M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC), M2C_UNK **, 0xC);
    temp_s2 = D_8015FD58;
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0x120) = temp_s2;
    sp50 = 0;
    M2C_FIELD(D_800DB5D0, u8 *, 0x82) = (u8) (M2C_FIELD(D_800DB5D0, u8 *, 0x82) & 0xFFFE);
    var_a0 = M2C_FIELD(D_800DB5D4, s32 *, 0x1C);
    if (var_a0 & 0x8000) {
        M2C_FIELD(D_800DB5D4, s32 *, 0x1C) = (s32) (var_a0 & 0xFFFF7FFF);
        M2C_FIELD(D_800DB5D0, f32 *, 0x128) = 104.0f;
        M2C_FIELD(D_800DB5D0, f32 *, 0x138) = 0.0f;
        M2C_FIELD(D_800DB5D0, f32 *, 0x124) = 0.5f;
        M2C_FIELD(D_800DB5D0, u8 *, 0x82) = (u8) (M2C_FIELD(D_800DB5D0, u8 *, 0x82) | 2);
        var_a0 = M2C_FIELD(D_800DB5D4, s32 *, 0x1C);
    }
 else if (var_a0 & 0x4000) {
        M2C_FIELD(D_800DB5D4, s32 *, 0x1C) = (s32) (var_a0 & ~0x4000);
        M2C_FIELD(D_800DB5D0, f32 *, 0x138) = 0.0f;
        M2C_FIELD(D_800DB5D0, f32 *, 0x128) = 0.0f;
        M2C_FIELD(D_800DB5D0, f32 *, 0x124) = 1.0f;
        M2C_FIELD(D_800DB5D0, u8 *, 0x82) = (u8) (M2C_FIELD(D_800DB5D0, u8 *, 0x82) | 2);
        var_a0 = M2C_FIELD(D_800DB5D4, s32 *, 0x1C);
    }
    temp_v0 = var_a0 & 0xFF;
    switch (temp_v0) {                              /* irregular */
    case 0x0:
        temp_t8 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
        D_800DB5D4 = temp_t8;
        func_8004CAE4((s32) &spA8, M2C_FIELD(temp_t8, f32 *, 0x64), 0.0f, 1.0f, 0.0f);
        guMtxXFML(&spA8, 0, 0x43800000, 0x43800000, &sp64, &sp60, &sp5C);
        M2C_FIELD(D_800DB5D0, f64 *, 0x40) = (f64) (M2C_FIELD(D_800DB5D4, f64 *, 0x40) + (f64) sp64);
        M2C_FIELD(D_800DB5D0, f64 *, 0x48) = (f64) (M2C_FIELD(D_800DB5D4, f64 *, 0x48) + (f64) sp60);
        M2C_FIELD(D_800DB5D0, f64 *, 0x50) = (f64) (M2C_FIELD(D_800DB5D4, f64 *, 0x50) + (f64) sp5C);
        func_8004CAE4((s32) &sp68, M2C_FIELD(D_800DB5D4, f32 *, 0x64), 0.0f, 1.0f, 0.0f);
        guMtxXFML(&sp68, 0, 0xC3800000, 0x42800000, &sp64, &sp60, &sp5C);
        sp64 = (f32) ((f64) sp64 + M2C_FIELD(D_800DB5D0, f64 *, 0x40));
        sp60 = (f32) ((f64) sp60 + M2C_FIELD(D_800DB5D0, f64 *, 0x48));
        sp5C = (f32) ((f64) sp5C + M2C_FIELD(D_800DB5D0, f64 *, 0x50));
        var_v0 = func_800201F8(D_800DB5D0 + 0x134, 0.0, M2C_BITWISE(M2C_UNK32, M2C_FIELD(D_800DB5D0, f64 *, 0x50)));
        break;
    case 0x1:
        temp_t4 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
        D_800DB5D4 = temp_t4;
        func_8004CAE4((s32) &spA8, M2C_FIELD(temp_t4, f32 *, 0x64), 0.0f, 1.0f, 0.0f);
        guMtxXFML(&spA8, 0, 0x41800000, 0xC3480000, &sp64, &sp60, &sp5C);
        M2C_FIELD(D_800DB5D0, f64 *, 0x40) = (f64) (M2C_FIELD(D_800DB5D4, f64 *, 0x40) + (f64) sp64);
        M2C_FIELD(D_800DB5D0, f64 *, 0x48) = (f64) (M2C_FIELD(D_800DB5D4, f64 *, 0x48) + (f64) sp60);
        M2C_FIELD(D_800DB5D0, f64 *, 0x50) = (f64) (M2C_FIELD(D_800DB5D4, f64 *, 0x50) + (f64) sp5C);
        sp64 = (f32) M2C_FIELD(D_801608E4, f64 *, 0x40);
        sp60 = (f32) M2C_FIELD(D_801608E4, f64 *, 0x48);
        sp5C = (f32) M2C_FIELD(D_801608E4, f64 *, 0x50);

        break;
    case 0x2:
        temp_t6 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
        D_800DB5D4 = temp_t6;
        guMtxXFML(temp_t6 + 0x88, 0x41C00000, 0x41C00000, 0x42400000, &sp64, &sp60, &sp5C);
        M2C_FIELD(D_800DB5D0, f64 *, 0x40) = (f64) (M2C_FIELD(D_800DB5D4, f64 *, 0x40) + (f64) sp64);
        M2C_FIELD(D_800DB5D0, f64 *, 0x48) = (f64) (M2C_FIELD(D_800DB5D4, f64 *, 0x48) + (f64) sp60);
        M2C_FIELD(D_800DB5D0, f64 *, 0x50) = (f64) (M2C_FIELD(D_800DB5D4, f64 *, 0x50) + (f64) sp5C);
        sp64 = (f32) M2C_FIELD(D_800DB5D4, f64 *, 0x40);
        sp60 = (f32) (M2C_FIELD(D_800DB5D4, f64 *, 0x48) + 56.0);
        sp5C = (f32) M2C_FIELD(D_800DB5D4, f64 *, 0x50);

        break;
    case 0x3:
        temp_t7 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
        D_800DB5D4 = temp_t7;
        func_8004CAE4((s32) &spA8, M2C_FIELD(temp_t7, f32 *, 0x64), 0.0f, 1.0f, 0.0f);
        guMtxXFML(&spA8, 0, 0x44200000, 0xC2000000, &sp64, &sp60, &sp5C);
        M2C_FIELD(D_800DB5D0, f64 *, 0x48) = (f64) (M2C_FIELD(D_800DB5D4, f64 *, 0x48) + (f64) sp64);

        M2C_FIELD(D_800DB5D0, f64 *, 0x50) = (f64) (M2C_FIELD(D_800DB5D4, f64 *, 0x50) + (f64) sp5C);
        sp64 = (f32) M2C_FIELD(D_800DB5D4, f64 *, 0x40);
        sp60 = (f32) M2C_FIELD(D_800DB5D4, f64 *, 0x48);
        sp5C = (f32) M2C_FIELD(D_800DB5D4, f64 *, 0x50);

        break;
    case 0x4:
        D_800DB5D4 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
        sp58 = D_801608E4;
        func_8004CAE4((s32) &spA8, (f32) ((f64) M2C_FIELD(D_801608E4, f32 *, 0x64) + D_800AAD48), 0.0f, 1.0f, 0.0f);
        guMtxXFML(&spA8, 0x42900000, 0x42200000, 0x43440000, &sp64, &sp60, &sp5C);
        M2C_FIELD(D_800DB5D0, f64 *, 0x40) = (f64) (M2C_FIELD(sp58, f64 *, 0x40) + (f64) sp64);
        M2C_FIELD(D_800DB5D0, f64 *, 0x48) = (f64) (M2C_FIELD(sp58, f64 *, 0x48) + (f64) sp60);
        M2C_FIELD(D_800DB5D0, f64 *, 0x50) = (f64) (M2C_FIELD(sp58, f64 *, 0x50) + (f64) sp5C);
        guMtxXFML(&spA8, 0, 0x42400000, 0x42000000, &sp64, &sp60, &sp5C);
        sp64 = (f32) ((f64) sp64 + M2C_FIELD(sp58, f64 *, 0x40));
        sp60 = (f32) ((f64) sp60 + M2C_FIELD(sp58, f64 *, 0x48));
        sp5C = (f32) ((f64) sp5C + M2C_FIELD(sp58, f64 *, 0x50));

        break;
    case 0x5:
        D_800DB5D4 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
        M2C_FIELD(D_800DB5D0, f64 *, 0x40) = (f64) D_800AAD50;
        M2C_FIELD(D_800DB5D0, f64 *, 0x48) = 48.0;
*(f32 *) ((u8 *) D_800DB5D0 + 0x5C) = 3.125f;





        break;
    case 0xFF:
        temp_t2 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
        sp50 = 1;
        D_800DB5D4 = temp_t2;
        M2C_FIELD(D_800DB5D0, f64 *, 0x40) = (f64) M2C_FIELD(temp_t2, f64 *, 0x40);
        M2C_FIELD(D_800DB5D0, f64 *, 0x48) = (f64) M2C_FIELD(D_800DB5D4, f64 *, 0x48);
        M2C_FIELD(D_800DB5D0, f64 *, 0x50) = (f64) M2C_FIELD(D_800DB5D4, f64 *, 0x50);
        /* fallthrough */
    default:

        break;
    }
    sp54 = var_v0;
    func_80025B38(var_v0, M2C_FIELD(D_800DB5D0, s16 *, 0x15C));
    M2C_FIELD(D_800DB5D0, s16 *, 0x15C) = (s16) sp54;
    if (sp50 == 0) {
        M2C_FIELD(temp_s2, f64 *, 8) = (f64) M2C_FIELD(D_800DB5D0, f64 *, 0x40);
        M2C_FIELD(temp_s2, f64 *, 0x10) = (f64) M2C_FIELD(D_800DB5D0, f64 *, 0x48);
        M2C_FIELD(temp_s2, f64 *, 0x18) = (f64) M2C_FIELD(D_800DB5D0, f64 *, 0x50);
        M2C_FIELD(temp_s2, f64 *, 0x20) = (f64) sp64;
        M2C_FIELD(temp_s2, f64 *, 0x28) = (f64) sp60;

        M2C_FIELD(temp_s2, f64 *, 0x30) = (f64) sp5C;
*(short *) ((char *) temp_s2 + 0x54) = var_v0;
        M2C_FIELD(temp_s2, u16 *, 0x56) = (u16) M2C_FIELD(D_800DB5D4, u16 *, 0x16A);
        temp_v0_2 = func_8000B8F0(temp_s2);
        M2C_FIELD(D_800DB5D0, u8 *, 0x82) = (u8) (M2C_FIELD(D_800DB5D0, u8 *, 0x82) | 1);
        M2C_FIELD(D_800DB5D0, f32 *, 0x64) = (f32) ((f64) M2C_FIELD(temp_v0_2, f32 *, 0xF0) + D_800AAD68);
    }
}
