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

s32 func_80005F30(s32 *); /* matched callee */
void func_80043B90(void); /* matched callee */
void func_80043BD0(void); /* matched callee */
M2C_UNK func_8000640C(s32 *, void *);               /* extern */
s32 osEepromLongRead(M2C_UNK *, u8, s32 *, M2C_UNK); /* extern */
s32 osEepromProbe(M2C_UNK *);                       /* extern */
extern s32 D_800EAB20;
extern M2C_UNK D_800F1368;
extern u8 *D_80162D80;

s32 func_80005F74(s32 arg0) {
    int pad[4];
    s32 sp24;
    s32 temp_s0;
    s32 var_s0;
    s32 var_v1;
    u8 *var_v0;

    func_80043B90();
    temp_s0 = osEepromProbe(&D_800F1368);
    func_80043BD0();
    if (temp_s0 != 2) {
        return 1;
    }



    sp24 = osEepromLongRead(&D_800F1368, (u8) arg0, &D_800EAB20, 0x78);
    func_80043BD0();
func_8000640C(&D_800EAB20, *(int *) ((char *) &D_80162D80 + 0x0));
    if (sp24 != 8) {

        if (func_80005F30(&D_800EAB20) == M2C_FIELD(D_80162D80, s32 *, 0x8C)) {
            goto block_6;
        }
    }
 else {
block_6:
        var_s0 = 1;
    }
    if ((var_s0 != 0) && (var_s0 & 1)) {
        var_v1 = 2;


        var_v0 = D_80162D80 + 8;
*(s32 *) ((u8 *) var_v0 + 0x0) = 0;
        __repair_rows: {
            var_v1 += 4;

            M2C_FIELD(var_v0, s32 *, 4) = 0;
            M2C_FIELD(var_v0, s32 *, 8) = 0;
            M2C_FIELD(var_v0, s32 *, 0xC) = 0;
            var_v0 += 0x10;
            M2C_FIELD(var_v0, s32 *, -0x10) = 0;
        }
if (var_v1 != 0x1E) goto __repair_rows;
    }
    return var_s0;
}
