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

s32 func_801B6CFC(u8 *arg0, s32 arg1) {
    s32 temp_t2;
    s32 temp_t5;
    s32 temp_t9;
    s32 var_a1;
    s32 var_v0_2;
    s32 var_v1;
    u16 *var_a1_2;
    u16 *var_a2;
    u16 *var_a2_2;
    u16 *var_t0;
    u16 temp_a0;
    u16 temp_a0_2;
    u16 temp_a0_3;
    u16 temp_a0_4;
    u8 *var_a0;
    u8 *var_a0_2;
    u8 *var_a3;
    u8 *var_v0;
    u8 temp_t7;

    var_a3 = arg0;
    var_v1 = 0;
    var_a2 = (u16 *)0x800E8858;
    __repair_rows: {
        temp_a0 = *var_a2;
        var_a2 += 2;
        var_a3 += 1;
        var_v1 = (var_v1 + temp_a0) & 0xFFFF;
        M2C_FIELD(var_a3, s8 *, -1) = (s8) temp_a0;
    }
if ((u32) var_a2 < 0x800E8868U) goto __repair_rows;
    var_t0 = (u16 *)0x8015FD80;
    do {

        var_t0 += 2;



    } while ((u32) var_t0 < 0x8015FD88U);
    var_a0 = (u8 *)0x8015FCC8;
    var_a1 = 0;
    do {
        var_v0 = var_a0;
loop_6:
        var_a1 += 1;

        temp_t2 = (var_v1 + *var_v0) & 0xFFFF;


        var_v1 = temp_t2;
        if (var_a1 < 8) {
            goto loop_6;
        }
        var_a0 += 8;
        var_a1 = 0;
    } while ((u32) var_a0 < 0x8015FD08U);
    var_a2_2 = (arg1 * 0x16) + 0x8015FD98;
    var_v0_2 = 0;
    do {
        temp_a0_3 = *var_a2_2;
        var_v0_2 += 1;
        temp_t5 = (var_v1 + temp_a0_3) & 0xFFFF;
        var_a2_2 += 2;



    } while (var_v0_2 < 0xB);
    var_a1_2 = (u16 *)0x8015FC78;
    do {

        var_a1_2 += 2;
        var_a3 += 1;


    } while ((u32) var_a1_2 < 0x8015FC88U);
    var_a0_2 = (u8 *)0x8015FD68;
    do {
        temp_t7 = *var_a0_2;
        var_a0_2 += 2;
        *var_a3 = temp_t7;
        temp_t9 = (var_v1 + M2C_FIELD(var_a0_2, u8 *, -1)) & 0xFFFF;


    } while ((u32) var_a0_2 < 0x8015FD6CU);
    M2C_FIELD(var_a3, u8 *, 0) = *(u8 *)0x8015FC40;


    M2C_FIELD(var_a3, u8 *, 2) = (u8) M2C_FIELD((void *)0x8015FC41, u8 *, 2);
    return (temp_t9 + *(u8 *)0x8015FC40 + M2C_FIELD((void *)0x8015FC41, u8 *, 0) + M2C_FIELD((void *)0x8015FC41, u8 *, 1) + M2C_FIELD((void *)0x8015FC41, u8 *, 2)) & 0xFFFF;
}
