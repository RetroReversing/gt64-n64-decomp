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

void func_80043B90(void); /* matched callee */
void func_80043BD0(void); /* matched callee */
s32 func_80048FB0(M2C_UNK *, s32, s32 *, M2C_UNK);  /* extern */
extern s32 D_800668C0;
extern s32 D_800EAB20;
extern M2C_UNK D_800F1368;

s32 func_80005CEC(void) {
    s32 *var_v0_2;
    s32 temp_s0;
    s32 temp_s2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_v0;

    var_v0_2 = &D_800EAB20;
    var_s0 = 0;
    __repair_rows: {
        var_s0 += 1;
        *var_v0_2 = 0;
        var_v0_2 += 4;
    }
if (var_s0 >= 0x20) goto __repair_rows;
    var_s1 = 0;
    var_s0_2 = 0;
loop_3:
    func_80043B90();
    temp_s2 = func_80048FB0(&D_800F1368, var_s1 & 0xFF, &D_800EAB20, 0x78);
    func_80043BD0();
    if (temp_s2 == 8) {
        return 1;
    }
    var_s0_2 += 1;
    var_s1 = (var_s1 + 0x10) & 0xFF;
    if (var_s0_2 == 0xC) {
        func_80043B90();
        temp_s0 = func_80048FB0(&D_800F1368, 0xF0, &D_800668C0, 0x10);
        func_80043BD0();
        var_v0 = 0;
        if (temp_s0 == 8) {
            var_v0 = 1;
        }
        return var_v0;
    }
    goto loop_3;
}
