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

void func_8004CAE4(s32, f32, f32, f32, f32); /* matched callee */
void *func_8000B8F0(void *);                        /* extern */
s32 func_800201F8(); /* extern */
M2C_UNK func_80025B38(s32, s16);                    /* extern */
M2C_UNK guMtxXFML(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, f32 *, f32 *, f32 *); /* extern */
extern f32 D_800AAD4C;
extern f64 D_800AAD54;
extern f64 D_800AAD5C;
extern f32 D_800AAD60;
extern f64 D_800AAD6C;
extern u8 *D_800DB5D0;
extern void *D_800DB5D4;
extern void *D_8015FD58;
extern void *D_801608E4;

typedef struct {
  char pad_0[0x1C];
  s32 m1C;
  char pad_20[0x24];
  f64 m40;
  f64 m48;
  f64 m50;
  char pad_5C[0xC];
  f32 m64;
  char pad_6C[0x102];
  u16 m16A;
  char pad_170[0x8];
} Rec_func_8001EB28_D_800DB5D4;
typedef struct {
    char pad0[0x40];
    f64 m40;
} Rec_func_8001EB28_temp_t2;
typedef struct {
    char pad0[0x64];
    f32 m64;
} Rec_func_8001EB28_temp_t8;
typedef struct {
    char pad0[0x64];
    f32 m64;
} Rec_func_8001EB28_temp_t4;
typedef struct {
    char pad0[0x40];
    f64 m40;
    f64 m48;
    f64 m50;
    char pad58[0xC];
    f32 m64;
} Rec_func_8001EB28_D_801608E4;
typedef struct {
    char pad0[0x64];
    f32 m64;
} Rec_func_8001EB28_temp_t7;
typedef struct {
    char pad0[0x40];
    f64 m40;
    f64 m48;
    f64 m50;
} Rec_func_8001EB28_sp58;
typedef struct {
    char pad0[0x8];
    f64 m8;
    f64 m10;
    f64 m18;
    f64 m20;
    f64 m28;
    f64 m30;
    char pad38[0x1C];
    s16 m54;
    u16 m56;
} Rec_func_8001EB28_temp_s2;
typedef struct {
    char pad0[0xF0];
    f32 mF0;
} Rec_func_8001EB28_temp_v0_2;

void func_8001EB28(void) {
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
    var_a0 = (((Rec_func_8001EB28_D_800DB5D4 *) D_800DB5D4)->m1C);
    if (var_a0 & 0x8000) {
        (((Rec_func_8001EB28_D_800DB5D4 *) D_800DB5D4)->m1C) = (s32) (var_a0 & 0xFFFF7FFF);
        M2C_FIELD(D_800DB5D0, f32 *, 0x128) = 0.0f;
        M2C_FIELD(D_800DB5D0, f32 *, 0x138) = 0.0f;
        M2C_FIELD(D_800DB5D0, f32 *, 0x124) = 0.5f;
        M2C_FIELD(D_800DB5D0, u8 *, 0x82) = (u8) (M2C_FIELD(D_800DB5D0, u8 *, 0x82) | 2);
        var_a0 = (((Rec_func_8001EB28_D_800DB5D4 *) D_800DB5D4)->m1C);
    }
 else if (var_a0 & 0x4000) {
        (((Rec_func_8001EB28_D_800DB5D4 *) D_800DB5D4)->m1C) = (s32) (var_a0 & ~0x4000);
        M2C_FIELD(D_800DB5D0, f32 *, 0x138) = 0.0f;
        M2C_FIELD(D_800DB5D0, f32 *, 0x128) = 0.0f;
        M2C_FIELD(D_800DB5D0, f32 *, 0x124) = 1.0f;
        M2C_FIELD(D_800DB5D0, u8 *, 0x82) = (u8) (M2C_FIELD(D_800DB5D0, u8 *, 0x82) | 2);
        var_a0 = (((Rec_func_8001EB28_D_800DB5D4 *) D_800DB5D4)->m1C);
    }
    temp_v0 = var_a0 & 0xFF;
    if (temp_v0 >= 6) {
        if (temp_v0 != 0xFF) {

        }
 else {






        }
        goto block_16;
    }
    switch (temp_v0) {
    case 0:
        temp_t8 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
        D_800DB5D4 = temp_t8;
        func_8004CAE4((s32) &spA8, (((Rec_func_8001EB28_temp_t8 *) temp_t8)->m64), 0.0f, 1.0f, 0.0f);
        guMtxXFML(&spA8, 0, 0x43800000, 0x43800000, &sp64, &sp60, &sp5C);
        M2C_FIELD(D_800DB5D0, f64 *, 0x40) = (f64) ((((Rec_func_8001EB28_D_800DB5D4 *) D_800DB5D4)->m40) + (f64) sp64);
        M2C_FIELD(D_800DB5D0, f64 *, 0x48) = (f64) ((((Rec_func_8001EB28_D_800DB5D4 *) D_800DB5D4)->m48) + (f64) sp60);





        sp5C = (f32) ((f64) sp5C + M2C_FIELD(D_800DB5D0, f64 *, 0x50));
        var_v0 = func_800201F8(D_800DB5D0 + 0x134, 0.0, M2C_BITWISE(M2C_UNK32, M2C_FIELD(D_800DB5D0, f64 *, 0x50)));
        break;
    case 1:
        temp_t4 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
        D_800DB5D4 = temp_t4;

        guMtxXFML(&spA8, 0, 0x41800000, 0xC3480000, &sp64, &sp60, &sp5C);
        M2C_FIELD(D_800DB5D0, f64 *, 0x40) = (f64) ((((Rec_func_8001EB28_D_800DB5D4 *) D_800DB5D4)->m40) + (f64) sp64);
        M2C_FIELD(D_800DB5D0, f64 *, 0x48) = (f64) ((((Rec_func_8001EB28_D_800DB5D4 *) D_800DB5D4)->m48) + (f64) sp60);

        sp64 = (f32) (((Rec_func_8001EB28_D_801608E4 *) D_801608E4)->m40);
        sp60 = (f32) (((Rec_func_8001EB28_D_801608E4 *) D_801608E4)->m48);


        break;
    case 2:
        temp_t6 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
        D_800DB5D4 = temp_t6;
        guMtxXFML(temp_t6 + 0x88, 0x41C00000, 0x42400000, 0x43800000, &sp64, &sp60, &sp5C);
        M2C_FIELD(D_800DB5D0, f64 *, 0x40) = (f64) ((((Rec_func_8001EB28_D_800DB5D4 *) D_800DB5D4)->m40) + (f64) sp64);
        M2C_FIELD(D_800DB5D0, f64 *, 0x48) = (f64) ((((Rec_func_8001EB28_D_800DB5D4 *) D_800DB5D4)->m48) + (f64) sp60);
        M2C_FIELD(D_800DB5D0, f64 *, 0x50) = (f64) ((((Rec_func_8001EB28_D_800DB5D4 *) D_800DB5D4)->m50) + (f64) sp5C);
        sp64 = (f32) (((Rec_func_8001EB28_D_800DB5D4 *) D_800DB5D4)->m40);
        sp60 = (f32) ((((Rec_func_8001EB28_D_800DB5D4 *) D_800DB5D4)->m48) + 56.0);


        break;
    case 3:
        temp_t7 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
        D_800DB5D4 = temp_t7;

        guMtxXFML(&spA8, 0, 0x44200000, 0xC2000000, &sp64, &sp60, &sp5C);
        M2C_FIELD(D_800DB5D0, f64 *, 0x40) = (f64) ((((Rec_func_8001EB28_D_800DB5D4 *) D_800DB5D4)->m40) + (f64) sp64);
        M2C_FIELD(D_800DB5D0, f64 *, 0x48) = (f64) ((((Rec_func_8001EB28_D_800DB5D4 *) D_800DB5D4)->m48) + (f64) sp60);

        sp64 = (f32) (((Rec_func_8001EB28_D_800DB5D4 *) D_800DB5D4)->m40);
        sp60 = (f32) (((Rec_func_8001EB28_D_800DB5D4 *) D_800DB5D4)->m48);


        break;
    case 4:
        D_800DB5D4 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
        sp58 = D_801608E4;

        guMtxXFML(&spA8, 0x42900000, 0x42200000, 0x43440000, &sp64, &sp60, &sp5C);





        sp60 = (f32) ((f64) sp60 + (((Rec_func_8001EB28_sp58 *) sp58)->m48));
        sp5C = (f32) ((f64) sp5C + (((Rec_func_8001EB28_sp58 *) sp58)->m50));

        break;
    case 5:




        sp64 = 22400.0f;
        sp60 = 320.0f;
        sp5C = D_800AAD60;

        break;
    default:
block_16:

        break;
    }
    sp54 = var_v0;
    func_80025B38(var_v0, M2C_FIELD(D_800DB5D0, s16 *, 0x15C));
    M2C_FIELD(D_800DB5D0, s16 *, 0x15C) = (s16) sp54;
    if (sp50 == 0) {



        (((Rec_func_8001EB28_temp_s2 *) temp_s2)->m20) = (f64) sp64;
        (((Rec_func_8001EB28_temp_s2 *) temp_s2)->m28) = (f64) sp60;
        (((Rec_func_8001EB28_temp_s2 *) temp_s2)->m54) = (s16) sp54;

        (((Rec_func_8001EB28_temp_s2 *) temp_s2)->m56) = (u16) (((Rec_func_8001EB28_D_800DB5D4 *) D_800DB5D4)->m16A);
        temp_v0_2 = func_8000B8F0(temp_s2);
        M2C_FIELD(D_800DB5D0, u8 *, 0x82) = (u8) (M2C_FIELD(D_800DB5D0, u8 *, 0x82) | 1);
        M2C_FIELD(D_800DB5D0, f32 *, 0x64) = (f32) ((f64) (((Rec_func_8001EB28_temp_v0_2 *) temp_v0_2)->mF0) + D_800AAD6C);
    }
}
