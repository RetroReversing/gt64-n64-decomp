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

extern char D_80164DA0[];
void func_8004CAE4(s32 arg0, f32 a1, f32 a2, f32 a3, f32 a4);
M2C_UNK guMtxCatL(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK guMtxXFML(M2C_UNK *, f32, f32, f32, f32 *, f32 *, f32 *); /* extern */

void func_80034EBC(void *arg0, u16 arg1) {
    int pad[60];
    M2C_UNK sp100;
    M2C_UNK spC0;
    M2C_UNK sp80;
    M2C_UNK sp40;
    f32 sp3C;
    f32 sp38;
    f32 sp34;
    void *temp_s0;

    temp_s0 = (arg1 * 0xA8) + D_80164DA0;
    func_8004CAE4((s32) &sp100, (f32) M2C_FIELD(temp_s0, f64 *, 0x60), 1.0f, 0.0f, 0.0f);
    func_8004CAE4((s32) &spC0, (f32) M2C_FIELD(temp_s0, f64 *, 0x68), 0.0f, 1.0f, 0.0f);
    func_8004CAE4((s32) &sp80, (f32) M2C_FIELD(temp_s0, f64 *, 0x70), 0.0f, 0.0f, 1.0f);
    guMtxCatL(&sp80, &sp100, &sp40);
    guMtxCatL(&sp40, &spC0, &sp100);
    M2C_MEMCPY_ALIGNED(&sp40, &sp100, 0x3C);
    guMtxXFML(&sp40, (f32) M2C_FIELD(temp_s0, f64 *, 0), (f32) M2C_FIELD(temp_s0, f64 *, 12), (f32) M2C_FIELD(temp_s0, f64 *, 0x10), &sp3C, &sp38, &sp34);
    M2C_FIELD(arg0, f64 *, 8) = (f64) (f32) (M2C_FIELD(temp_s0, f64 *, 0x40) + (f64) sp3C);
    M2C_FIELD(arg0, f64 *, 0x10) = (f64) (f32) (M2C_FIELD(temp_s0, f64 *, 0x48) + (f64) sp38);
    M2C_FIELD(arg0, f64 *, 0x18) = (f64) (f32) (M2C_FIELD(temp_s0, f64 *, 0x50) + (f64) sp34);
    guMtxXFML(&sp40, (f32) M2C_FIELD(temp_s0, f64 *, 0x20), (f32) M2C_FIELD(temp_s0, f64 *, 0x28), (f32) M2C_FIELD(temp_s0, f64 *, 0x30), &sp3C, &sp38, &sp34);
    M2C_FIELD(arg0, f64 *, 0x20) = (f64) (f32) (M2C_FIELD(arg0, f64 *, 8) + (f64) sp3C);
    M2C_FIELD(arg0, f64 *, 0x28) = (f64) (f32) (M2C_BITWISE(f64, M2C_FIELD(arg0, f32 *, 0x14)) + (f64) sp38);
    M2C_FIELD(arg0, f64 *, 0x30) = (f64) (f32) (M2C_BITWISE(f64, M2C_FIELD(arg0, f32 *, 0x1C)) + (f64) sp34);
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(temp_s0, f64 *, 0x70);
}
