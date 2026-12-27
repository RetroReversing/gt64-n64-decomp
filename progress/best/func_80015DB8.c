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

void * func_80015504(void); /* matched callee */
s16 func_800206B0(void *); /* matched callee */
f32 func_8004FD40(f32); /* matched callee */
f32 func_8004FF00(f32); /* matched callee */
void *func_8000B8F0(void *);                        /* extern */
void func_8000CD84(const char *, s32, s32, u16, s16); /* extern */
M2C_UNK func_80025B38(s32, s16);                    /* extern */
extern f64 D_800AAC18;
extern f64 D_800AAC20;
extern f64 D_800AAC28;
extern void *D_800DB5D0;
extern void *D_800DB5D4;

typedef struct {
    char pad0[0xC];
    void *mC;
    char pad10[0xC];
    s32 m1C;
    char pad20[0x2];
    u16 m22;
    char pad24[0x40];
    f32 m64;
    char pad68[0xB8];
    void *m120;
    char pad124[0x38];
    s16 m15C;
    char pad15E[0x6];
    f32 m164;
    f32 m168;
    s16 m16C;
    s16 m16E;
} Rec_func_80015DB8_D_800DB5D0;
typedef struct {
    char pad0[0x64];
    f32 m64;
} Rec_func_80015DB8_temp_t7;
typedef struct {
    char pad0[0x8];
    f64 m8;
    f64 m10;
    f64 m18;
    f64 m20;
    f64 m28;
    f64 m30;
    char pad38[0x1E];
    u16 m56;
} Rec_func_80015DB8_temp_s0;
typedef struct {
    char pad0[0x40];
    f64 m40;
    f64 m48;
    f64 m50;
    char pad58[0xB0];
    void *m108;
    char pad10C[0x5E];
    u16 m16A;
} Rec_func_80015DB8_D_800DB5D4;
typedef struct {
    char pad0[0x122];
    u8 m122;
} Rec_func_80015DB8_temp_t7_2;

void func_80015DB8(void) {
    s32 sp34;
    f32 sp30;
    f32 temp_fa0;
    f32 wave;
    f32 var_fa0;
    f64 temp_fv0;
    s32 temp_v0;
    void *temp_s0;
    void *temp_t7;
    void *temp_t7_2;
    void *point;
    void *lookup;

    func_8000CD84("FINISH!!", 0x60, 0x94, 6, 3);
    temp_t7 = (((Rec_func_80015DB8_D_800DB5D0 *) D_800DB5D0)->mC);
    D_800DB5D4 = temp_t7;
    temp_s0 = (((Rec_func_80015DB8_D_800DB5D0 *) D_800DB5D0)->m120);
    if ((((Rec_func_80015DB8_D_800DB5D0 *) D_800DB5D0)->m16E) >= 0) {
        var_fa0 = (((Rec_func_80015DB8_D_800DB5D0 *) D_800DB5D0)->m164) + (((Rec_func_80015DB8_temp_t7 *) temp_t7)->m64);
        temp_fv0 = (f64) var_fa0;
        if (D_800AAC18 <= temp_fv0) {
            var_fa0 = (f32) (temp_fv0 - D_800AAC18);
        }
        temp_fa0 = (f32) ((f64) (var_fa0 / 180.0f) * D_800AAC20);
        sp30 = temp_fa0;
        wave = func_8004FD40(temp_fa0);
        (((Rec_func_80015DB8_temp_s0 *) temp_s0)->m8) = (((Rec_func_80015DB8_D_800DB5D4 *) D_800DB5D4)->m40) - (f64)((f32)(((Rec_func_80015DB8_D_800DB5D0 *) D_800DB5D0)->m16C) * wave);

        wave = func_8004FF00(temp_fa0);
        (((Rec_func_80015DB8_temp_s0 *) temp_s0)->m18) = (((Rec_func_80015DB8_D_800DB5D4 *) D_800DB5D4)->m50) - (f64)((f32)(((Rec_func_80015DB8_D_800DB5D0 *) D_800DB5D0)->m16C) * wave);
        (((Rec_func_80015DB8_temp_s0 *) temp_s0)->m10) = (f64) (((Rec_func_80015DB8_D_800DB5D0 *) D_800DB5D0)->m168);
        (((Rec_func_80015DB8_temp_s0 *) temp_s0)->m28) = (f64) (((Rec_func_80015DB8_D_800DB5D4 *) D_800DB5D4)->m48);
        (((Rec_func_80015DB8_temp_s0 *) temp_s0)->m20) = (f64) (((Rec_func_80015DB8_D_800DB5D4 *) D_800DB5D4)->m40);
        (((Rec_func_80015DB8_temp_s0 *) temp_s0)->m30) = (f64) (((Rec_func_80015DB8_D_800DB5D4 *) D_800DB5D4)->m50);
        (((Rec_func_80015DB8_D_800DB5D0 *) D_800DB5D0)->m164) = (f32) ((f64) (((Rec_func_80015DB8_D_800DB5D0 *) D_800DB5D0)->m164) + 4.0);
        (((Rec_func_80015DB8_D_800DB5D0 *) D_800DB5D0)->m16E) = (s16) (s32) ((f64) (((Rec_func_80015DB8_D_800DB5D0 *) D_800DB5D0)->m16E) - 4.0);
        (((Rec_func_80015DB8_D_800DB5D0 *) D_800DB5D0)->m168) = (f32) ((f64) (((Rec_func_80015DB8_D_800DB5D0 *) D_800DB5D0)->m168) + 1.0);
        (((Rec_func_80015DB8_D_800DB5D0 *) D_800DB5D0)->m16C) = (s16) (s32) ((f64) (((Rec_func_80015DB8_D_800DB5D0 *) D_800DB5D0)->m16C) + 2.0);
        (((Rec_func_80015DB8_temp_s0 *) temp_s0)->m56) = (u16) (((Rec_func_80015DB8_D_800DB5D4 *) D_800DB5D4)->m16A);
    }
    temp_v0 = func_800206B0(temp_s0);
    sp34 = temp_v0;
    func_80025B38(temp_v0, (((Rec_func_80015DB8_D_800DB5D0 *) D_800DB5D0)->m15C));
    (((Rec_func_80015DB8_D_800DB5D0 *) D_800DB5D0)->m15C) = (s16) sp34;
    point = func_8000B8F0(temp_s0);
    (((Rec_func_80015DB8_D_800DB5D0 *) D_800DB5D0)->m64) = (f32) ((f64) M2C_FIELD(point, f32 *, 0xF0) + D_800AAC28);
    lookup = func_80015504();
    (((Rec_func_80015DB8_D_800DB5D4 *) D_800DB5D4)->m108) = lookup;
    (((Rec_func_80015DB8_D_800DB5D0 *) D_800DB5D0)->m1C) = (s32) ((u32)(((Rec_func_80015DB8_D_800DB5D0 *) D_800DB5D0)->m1C) - 0x14DU);
    if ((((Rec_func_80015DB8_D_800DB5D0 *) D_800DB5D0)->m1C) < 0) {
        temp_t7_2 = M2C_FIELD((((Rec_func_80015DB8_D_800DB5D0 *) D_800DB5D0)->mC), M2C_UNK **, 0xC);
        D_800DB5D4 = temp_t7_2;
        (((Rec_func_80015DB8_temp_t7_2 *) temp_t7_2)->m122) = (u8) ((((Rec_func_80015DB8_temp_t7_2 *) temp_t7_2)->m122) | (((Rec_func_80015DB8_D_800DB5D0 *) D_800DB5D0)->m22));
    }
}
