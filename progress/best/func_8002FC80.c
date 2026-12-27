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

extern f64 D_800AB590;
extern f64 D_800AB598;
extern f64 D_800AB5A0;
extern f64 D_800AB5A8;
extern f64 D_800AB5B0;

void func_8002FC80(void *arg0) {
    f64 temp_fv1;
    f64 temp_fv1_2;

    if (M2C_FIELD(arg0, s16 *, 0x178) == 1) {
        if (M2C_FIELD(arg0, s16 *, 0x200) != 0) {
            temp_fv1 = M2C_FIELD(arg0, f64 *, 0x160);
            M2C_FIELD(arg0, f32 *, 0x164) = M2C_BITWISE(f32, (temp_fv1 + (f64) (f32) (temp_fv1 * D_800AB590 * D_800AB598)));

        }
 else {
            M2C_FIELD(arg0, f64 *, 0x160) = (f64) (M2C_FIELD(arg0, f64 *, 0x160) - 160.0);
        }
        temp_fv1_2 = M2C_FIELD(arg0, f64 *, 0x160);
        if (D_800AB5A0 <= temp_fv1_2) {
            M2C_FIELD(arg0, f64 *, 0x160) = (f64) D_800AB5A0;
        }
 else if (temp_fv1_2 < 0.0) {
            M2C_FIELD(arg0, f64 *, 0x160) = 0.0;
        }
        M2C_FIELD(arg0, f64 *, 0x168) = M2C_FIELD(arg0, f64 *, 0x160);
        M2C_FIELD(arg0, f32 *, 0x158) = *(float *) ((char *) arg0 + 0x108);
*(float *) ((char *) arg0 + 0x158) = *(float *) ((char *) arg0 + 0x108);
        M2C_FIELD(arg0, f32 *, 0x15C) = *(float *) ((char *) arg0 + 0x10c);
    }
 else {
*(float *) ((char *) arg0 + 0x158) = *(float *) ((char *) arg0 + 0x108);
*(float *) ((char *) arg0 + 0x15c) = *(float *) ((char *) arg0 + 0x10c);
        M2C_FIELD(arg0, f32 *, 0x158) = (f64) M2C_FIELD(arg0, f64 *, 0x108);
        M2C_FIELD(arg0, f64 *, 0x160) = (f64) M2C_FIELD(arg0, f64 *, 0x104);

    }
    M2C_FIELD(arg0, f32 *, 0x170) = M2C_BITWISE(f32, ((f64) *M2C_FIELD(arg0, f32 **, 4) * (((M2C_FIELD(arg0, f64 *, 0x120) * 4.0) / D_800AB5A8) / D_800AB5B0)));

}
