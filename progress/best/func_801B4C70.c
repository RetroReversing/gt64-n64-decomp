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

extern char func_801B4CE4[];
extern int D_800DB5D0;
extern short D_801CB420;
void func_801B4C70(void) {
    s32 var_v0;
    u32 var_v1;
    u8 *var_v1_2;

    var_v1 = 0x801CB428;
    do {
        var_v1 += 1;

    } while (var_v1 < 0x801CB42CU);
    var_v1_2 = (void *)0x801CB120;
    var_v0 = 0;
    __repair_rows: {
        var_v0 += 4;
        M2C_FIELD(var_v1_2, s32 *, 4) = -1;
        M2C_FIELD(var_v1_2, s32 *, 8) = -1;
        M2C_FIELD(var_v1_2, s32 *, 0xC) = -1;
        var_v1_2 += 0x10;
        M2C_FIELD(var_v1_2, s32 *, -0x10) = -1;
    }
if (var_v0 != 0xC0) goto __repair_rows;


D_801CB420 = 1;
*(int *) ((char *) D_800DB5D0 + 0x0) = &func_801B4CE4;
}
