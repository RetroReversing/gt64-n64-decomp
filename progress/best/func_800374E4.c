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

extern f32 *D_80093128;
extern f32 D_8009312C[];
extern f32 D_80093140[];
extern u8 D_80093780[];
extern s32 **D_800DB5D0;
f64 func_800375EC(f64 arg0, f64 arg1);
f64 func_80037594(f64, f64, f64);                        /* extern */
extern f64 D_800AB978;
extern f64 D_800AB980;

f64 func_800374E4(f64 arg0, s32 arg2, s32 arg3) {
    f64 temp_fv1;
    s32 mapped;
    const f32 *firstTable;

    mapped = D_80093780[M2C_FIELD(D_800DB5D0, s16 *, 0x74)];
    firstTable = D_80093128;
    temp_fv1 = (f64) D_80093140[mapped];
    { f64 first = (f64) firstTable[arg2];
      f64 second = (f64) D_8009312C[arg3];
      f64 ratio = func_80037594(arg0, first, second);
      return func_800375EC(ratio * temp_fv1, D_800AB978) * D_800AB980; }
}
