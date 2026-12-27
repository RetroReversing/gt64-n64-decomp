/* its saved C fitted to the target by autopilot */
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
s32 func_80048FB0(M2C_UNK *, s32, M2C_UNK *, M2C_UNK); /* extern */
s32 osEepromProbe(M2C_UNK *);                       /* extern */
extern M2C_UNK D_800EAB20;
extern M2C_UNK D_800F1368;

s32 func_8000666C(s32 arg0) {
    int pad[2];
    s32 sp2C;
    s32 sp28;
    s32 sp20;
    M2C_UNK *var_v0;
    s32 temp_s0;
    s32 temp_t6;
    s32 var_v1;

    func_80043B90();
    sp2C = osEepromProbe(&D_800F1368);
    func_80043BD0();
    if (sp2C != 2) {
        return 1;
    }
    var_v0 = &D_800EAB20;
    var_v1 = 0;
    __repair_rows: {
        var_v1 += 4;
        M2C_FIELD(var_v0, s32 *, 4) = 0;
        M2C_FIELD(var_v0, s32 *, 8) = 0;
        M2C_FIELD(var_v0, s32 *, 0xC) = 0;
        var_v0 += 0x4;
        M2C_FIELD(var_v0, s32 *, -0x10) = 0;
    }
if (var_v1 != 0x20) goto __repair_rows;
    temp_t6 = arg0 << 5;
    sp28 = 0;
    func_80043B90();
    sp20 = func_80048FB0(&D_800F1368, temp_t6 & 0xFF, &D_800EAB20, 0x78);
    func_80043BD0();
    if (sp20 == 8) {
        sp28 = 1;
func_80043B90();
    }

    temp_s0 = func_80048FB0(&D_800F1368, ((arg0 * 32) + 16) & 255, &D_800EAB20, 0x78);
    func_80043BD0();
if (temp_s0 == 8) {

}
    return sp28;
}
