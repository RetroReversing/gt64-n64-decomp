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

s32 func_800141F0();
extern void *D_800DB5D0;
extern void *D_800DB5D0;
extern u16 D_80160912;
extern u16 D_80160914;

s16 func_80014524(s32 arg0) {
    s16 temp_a1;
    s16 var_a2;
    s16 var_v1_2;
    u16 var_v1;
    void *var_v0;

    var_v0 = D_800DB5D0;
    var_v1 = M2C_FIELD(D_800DB5D0, u16 *, 0x16A);
    temp_a1 = M2C_FIELD(var_v0, s16 *, 0x158);
    var_a2 = -1;
    if (var_v1 != temp_a1) {
        if ((D_80160912 == var_v1) && (D_80160914 == temp_a1)) {
            M2C_FIELD(var_v0, s16 *, 0x154) += 1;
            var_v0 = D_800DB5D0;
            var_v1_2 = M2C_FIELD(var_v0, s16 *, 0x152);
            if (var_v1_2 == M2C_FIELD(var_v0, s16 *, 0x154)) {
                if (arg0 != 0) {

                    func_800141F0();
                    var_v1_2 = M2C_FIELD(D_800DB5D0, s16 *, 0x152);
                }
                var_a2 = M2C_FIELD(var_v0, s16 *, 0x150);
                M2C_FIELD(var_v0, s16 *, 0x150) = var_v1_2;
                M2C_FIELD(D_800DB5D0, s16 *, 0x152) += 1;

            }
            var_v1 = M2C_FIELD(D_800DB5D0, u16 *, 0x16A);
        }
 else if ((D_80160912 == temp_a1) && (D_80160914 == var_v1)) {
            M2C_FIELD(var_v0, s16 *, 0x154) -= 1;
            var_v0 = D_800DB5D0;
            var_v1 = M2C_FIELD(D_800DB5D0, u16 *, 0x16A);
        }
        M2C_FIELD(var_v0, u16 *, 0x158) = var_v1;
    }
    return var_a2;
}
