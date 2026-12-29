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

M2C_UNK eventTimerUpdateSprite(M2C_UNK);                     /* extern */
M2C_UNK debugPrintf(); /* extern */
extern M2C_UNK D_800AA0FC;
extern M2C_UNK D_800AA10C;
extern M2C_UNK D_800AA130;
extern M2C_UNK D_800AA144;
extern M2C_UNK D_800AA16C;
extern f64 D_800AA340;
extern M2C_UNK *gEventTimer;
extern u16 gPadPressed;
extern u16 D_800F141C;

typedef struct {
    char pad0[0xC];
    u16 mC;
    s8 mE;
    s8 mF;
} Rec_func_800009DC_D_800F13F8;
extern Rec_func_800009DC_D_800F13F8 D_800F13F8;
typedef struct {
    char pad0[0x48];
    f64 m48;
} Rec_func_800009DC_D_800DB420;
extern Rec_func_800009DC_D_800DB420 D_800DB420;
typedef struct {
    char pad0[0x40];
    f64 m40;
    f64 m48;
    char pad50[0x10];
    f32 m60;
    char pad64[0x12];
    u16 m76;
    char pad78[0xA];
    u8 m82;
    char pad83[0x1];
    u8 m84;
    char pad85[0x93];
    u8 m118;
} Rec_func_800009DC_D_800DB5D0;

void func_800009DC(void) {
    u8 __repair_narrow_0;
    f64 var_fv0;
    s32 var_t1;
    s32 var_t4;
    s32 var_t4_2;
    u16 var_v1_2;
    u8 var_v1;

    debugPrintf(&D_800AA0FC, 0x1BU, 0x5B, 0x48, 0x1B, 0x5B, 0x4A);
    debugPrintf(&D_800AA10C);
    gEventTimer = &D_800DB420;
    if (D_800F13F8.mC & 0x800) {
        D_800DB420.m48 = (f64) (D_800DB420.m48 + 1.0);
    }
    if (D_800F13F8.mC & 0x400) {
        (((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m48) = (f64) ((((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m48) - 1.0);
    }
    var_t4 = D_800F13F8.mC & 0x100;
    if (D_800F13F8.mC & 0x200) {
        (((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m40) = (f64) ((((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m40) - 1.0);
        var_t4 = D_800F13F8.mC & 0x100;
    }
    if (var_t4 != 0) {
        (((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m40) = (f64) ((((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m40) + 1.0);
    }
    if (gPadPressed & 0x20) {
        __repair_narrow_0 = (u8) ((((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m82) ^ 0x80);
        (((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m82) = __repair_narrow_0;
        if ((((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m82) & 0x80) {
            (((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m84) = 0x80U;
        }
    }
    if ((((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m82) & 0x80) {
        (((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m84) = (u8) ((((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m84) + ((s8) D_800F13F8.mF / 10));
        var_v1 = (((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m84);
        if ((s32) var_v1 >= 0x100) {
            (((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m84) = 0xFFU;
            var_v1 = (((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m84);
        }
        if ((s32) var_v1 < 0) {
            (((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m84) = 0U;
        }
    }
    (((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m60) = (f32) ((((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m60) + (f32) ((s8) D_800F13F8.mE / 10));
    var_fv0 = (f64) (((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m60);
    if (D_800AA340 < var_fv0) {
        (((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m60) = (f32) (var_fv0 - D_800AA340);
        var_fv0 = (f64) (((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m60);
    }
    if (var_fv0 < 0.0) {
        (((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m60) = (f32) (var_fv0 + D_800AA340);
    }
    if (D_800F141C & 0xF) {
        if (D_800F141C & 8) {
            (((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m76) = (u16) ((((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m76) + 1);
        }
        var_t1 = D_800F141C & 2;
        if ((D_800F141C & 4) != 0) {
            (((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m76) = (u16) ((((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m76) - 1);
            var_t1 = D_800F141C & 2;
        }
        var_t4_2 = D_800F141C & 1;
        if (var_t1 != 0) {
            (((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m76) = (u16) ((((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m76) + 0x10);
            var_t4_2 = D_800F141C & 1;
        }
        if (var_t4_2 != 0) {
            (((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m76) = (u16) ((((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m76) - 0x10);
        }
        var_v1_2 = (((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m76);
        if ((s16) var_v1_2 < 0) {
            (((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m76) = 0U;
            var_v1_2 = (((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m76);
        }
        (((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m76) = var_v1_2;
        (((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m118) = (u8) ((((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m118) | 0x80);
    }
    debugPrintf(&D_800AA130);
    debugPrintf(&D_800AA144);
    debugPrintf(&(*(M2C_UNK *) &gEventTimer));
    debugPrintf(&D_800AA16C, (((Rec_func_800009DC_D_800DB5D0 *) gEventTimer)->m76));
    eventTimerUpdateSprite(1);
}
