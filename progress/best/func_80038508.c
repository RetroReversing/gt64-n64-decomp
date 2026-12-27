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

extern s32 **D_800DB5D0;
s32 func_80031B90();
s32 func_8003EE1C();
s32 guMtxXFML(s32 **, f32, s32, s32, f32 *, f32 *, f32 *); /* extern */
extern char D_801652E8[];
extern char D_801652F8[];
extern char D_80165320[];
extern char D_80165348[];

typedef struct {
  char pad_0[0x22];
  s16 m22;
  char pad_24[0x1C];
  f64 m40;
  f64 m50;
  char pad_50[0x8];
} Rec_func_80038508_D_800DB5D0;
typedef struct {
    char pad0[0x4];
    f32 m4;
    s32 m8;
    s32 mC;
} Rec_func_80038508_temp_v0;
typedef struct {
    char pad0[0x4];
    f32 m4;
    s32 m8;
    s32 mC;
} Rec_func_80038508_temp_v0_2;
typedef struct {
    char pad0[0x4];
    f32 m4;
    s32 m8;
    s32 mC;
} Rec_func_80038508_temp_v0_3;
typedef struct {
    char pad0[0x4];
    f32 m4;
    s32 m8;
    s32 mC;
} Rec_func_80038508_temp_v0_4;
typedef struct {
    char pad0[0x20];
    u32 m20;
} Rec_func_80038508_temp_v0_5;
typedef struct {
    char pad0[0x20];
    u32 m20;
} Rec_func_80038508_temp_v0_6;
typedef struct {
    char pad0[0x20];
    u32 m20;
} Rec_func_80038508_temp_v0_7;

void func_80038508(s32 arg0, s32 arg1) {
    f32 sp80;
    f32 sp7C;
    f32 sp78;
    f64 *temp_a2;
    f64 *temp_a3;
    s16 var_s1;
    s32 temp_a1;
    s32 temp_s7;
    s32 var_v0;
    u32 temp_t0;
    void **temp_s0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v1;

    temp_s7 = func_80031B90((((Rec_func_80038508_D_800DB5D0 *) D_800DB5D0)->m22));
    var_s1 = 0;
    var_v0 = 0 * 4;
loop_1:
    temp_v1 = M2C_FIELD((temp_s7 + var_v0), s32 **, 0x3D8);
    temp_s0 = (s8 *)D_801652E8 + var_v0;
    if (temp_v1 != NULL) {
        *temp_s0 = temp_v1;
        if (var_s1 != 0) {
            if (var_s1 != 1) {
                if (var_s1 != 2) {
                    if (var_s1 == 3) {

                    }
 else {
                        temp_v0 = *temp_s0;
                        guMtxXFML(D_800DB5D0 + (34), (((Rec_func_80038508_temp_v0 *) temp_v0)->m4) + 12.0f, (((Rec_func_80038508_temp_v0 *) temp_v0)->m8), (((Rec_func_80038508_temp_v0 *) temp_v0)->mC), &sp80, &sp7C, &sp78);
                    }
                }
 else {
                    temp_v0_2 = *temp_s0;
                    guMtxXFML(D_800DB5D0 + (34), (((Rec_func_80038508_temp_v0_2 *) temp_v0_2)->m4) - 12.0f, (((Rec_func_80038508_temp_v0_2 *) temp_v0_2)->m8), (((Rec_func_80038508_temp_v0_2 *) temp_v0_2)->mC), &sp80, &sp7C, &sp78);
                }
            }
 else {
                temp_v0_3 = *temp_s0;
                guMtxXFML(D_800DB5D0 + (34), (((Rec_func_80038508_temp_v0_3 *) temp_v0_3)->m4) - 10.0f, (((Rec_func_80038508_temp_v0_3 *) temp_v0_3)->m8), (((Rec_func_80038508_temp_v0_3 *) temp_v0_3)->mC), &sp80, &sp7C, &sp78);
            }
        }
 else {
            temp_v0_4 = *temp_s0;
            guMtxXFML(D_800DB5D0 + (34), (((Rec_func_80038508_temp_v0_4 *) temp_v0_4)->m4) + 10.0f, (((Rec_func_80038508_temp_v0_4 *) temp_v0_4)->m8), (((Rec_func_80038508_temp_v0_4 *) temp_v0_4)->mC), &sp80, &sp7C, &sp78);
        }
        temp_a1 = var_s1 * 8;
        temp_a2 = temp_a1 + (s8 *)&D_801652F8;
        *temp_a2 = (((Rec_func_80038508_D_800DB5D0 *) D_800DB5D0)->m40) + (f64) sp80;

        temp_a3 = temp_a1 + (s8 *)&D_80165348;
        temp_v0_5 = *temp_s0;
        *temp_a3 = (((Rec_func_80038508_D_800DB5D0 *) D_800DB5D0)->m50) + (f64) sp78;
        (((Rec_func_80038508_temp_v0_5 *) temp_v0_5)->m20) &= 0x9FFFFFFF;
        temp_v0_6 = *temp_s0;
        (((Rec_func_80038508_temp_v0_6 *) temp_v0_6)->m20) |= arg0;
        temp_v0_7 = *temp_s0;
        temp_t0 = (((Rec_func_80038508_temp_v0_7 *) temp_v0_7)->m20);
        (((Rec_func_80038508_temp_v0_7 *) temp_v0_7)->m20) = (u32) (((u32) (((arg1 & 0x7FF) ^ (temp_t0 >> 0xE)) << 0x15) >> 7) ^ temp_t0);
        M2C_FIELD(*temp_s0, f64 *, 0x40) = (f64) *temp_a2;
        M2C_FIELD(*temp_s0, f64 *, 0x48) = (f64) *temp_a3;
        func_8003EE1C(*(s32 *) temp_s0 + 0x68, temp_a1, temp_a2, temp_a3);
        var_s1 += 1;
        var_v0 = var_s1 * 4;
        if (var_s1 < 4) {
            goto loop_1;
        }
    }
}
