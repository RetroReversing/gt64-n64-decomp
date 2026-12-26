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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_8000BFFC();                            /* extern */
M2C_UNK func_8000DEA8();            /* extern */
extern f64 D_800AADC8;
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern s16 D_80160900;
extern s16 D_80160902;
extern f32 D_800AADCC;

void func_80021E80(void) {
    s16 sp1E;
    s16 sp1C;
    void *temp_t6;
    void *temp_v0;

    D_800DB5D4 = temp_t6;
    temp_t6 = M2C_FIELD(D_800DB5D0, void **, 0xC);
    sp1E = D_80160900 - (s32) (M2C_FIELD(temp_t6, f64 *, 0x40) / D_800AADC8);
    sp1C = D_80160902 - (s32) (M2C_FIELD(temp_t6, f64 *, 0x50) / D_800AADC8);
    M2C_FIELD(D_800DB5D0, f32 *, 0x60) = (f32) D_800AADCC;
    func_8000DEA8(1, &D_800DB5D4);
    func_8000BFFC();
    func_8000DEA8(1);
    temp_v0 = M2C_FIELD(D_800DB5D0, void **, 0x8C);
    M2C_FIELD(temp_v0, s16 *, 0xC) = sp1E;
    M2C_FIELD(temp_v0, s16 *, 0xE) = sp1C;
    func_8000BFFC();
}
