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
M2C_UNK func_8000DEA8(f32, f32, M2C_UNK);           /* extern */
extern f64 D_800AAD98;
extern f64 D_800AADA0;
extern void *D_800DB5D0;
extern void *D_800DB5D4;

void func_80020938(void) {
    f32 temp_fa1;
    f32 var_fa0;
    f32 var_fv1;
    f64 var_fv0;
    void *temp_t7;
    void *temp_t9;

    temp_t7 = M2C_FIELD(M2C_FIELD(D_800DB5D0, void **, 0xC), void **, 0xC);
    D_800DB5D4 = temp_t7;
    temp_t9 = M2C_FIELD(temp_t7, void **, 0xC);
    D_800DB5D4 = temp_t9;
    var_fa0 = M2C_FIELD(D_800DB5D0, f32 *, 0x120);
    temp_fa1 = M2C_FIELD(temp_t9, f32 *, 0x160);
    if (temp_fa1 != var_fa0) {
        M2C_FIELD(D_800DB5D0, f32 *, 0x124) = (f32) (temp_fa1 - var_fa0);
        var_fv1 = M2C_FIELD(D_800DB5D0, f32 *, 0x124);
        var_fv0 = (f64) var_fv1;
        if (var_fv0 > 640.0) {
            M2C_FIELD(D_800DB5D0, f32 *, 0x124) = 640.0f;
            var_fv1 = M2C_FIELD(D_800DB5D0, f32 *, 0x124);
            var_fv0 = (f64) var_fv1;
        }
        if (var_fv0 < -1024.0) {
            M2C_FIELD(D_800DB5D0, f32 *, 0x124) = -1024.0f;
            var_fv1 = M2C_FIELD(D_800DB5D0, f32 *, 0x124);
        }
        M2C_FIELD(D_800DB5D0, f32 *, 0x120) = (f32) (M2C_FIELD(D_800DB5D0, f32 *, 0x120) + var_fv1);
        var_fa0 = M2C_FIELD(D_800DB5D0, f32 *, 0x120);
    }
    M2C_FIELD(D_800DB5D0, f32 *, 0x60) = (f32) (((f64) var_fa0 * D_800AAD98) / D_800AADA0);
    func_8000DEA8(var_fa0, temp_fa1, 1);
    func_8000BFFC();
}
