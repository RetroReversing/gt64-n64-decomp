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

typedef struct { void *v[5]; } A;
void func_801B0CA4(s32 x, s32 n, s32 sel, s32 y, s32 z, u16 c);
M2C_UNK func_8000BFFC();                            /* extern */
M2C_UNK func_8000CD84(u16 *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_8000DEA8(M2C_UNK);                     /* extern */

void func_801B57EC(void) {
    int pad[2];
    u16 sp4C;
    u16 sp48;
    s32 *var_s0;
    s32 var_s1;
    u16 *var_s2;
    u16 temp_a2;
    void *temp_t7;

    temp_t7 = M2C_FIELD(*(void **)0x800DB5D0, M2C_UNK **, 0xC);
    *(void **)0x800DB5D4 = temp_t7;
    if (M2C_FIELD(temp_t7, s16 *, 0x74) > 0) {
        sp4C = *(u16 *)0x801C14A0;
        sp48 = *(u16 *)0x801C14A4;
        var_s2 = (u16 *)0x801CB432;
        if (*(u16 *)0x801CB430 == 0) {
            func_8000CD84(&sp4C, 0xD0, 0x38, 0xD, 3);
            func_8000CD84(&sp48, 0xF0, 0x38, 0xD, 2);
        }
 else {
            func_8000CD84(&sp4C, 0xD0, 0x38, 0xD, 2);
            func_8000CD84(&sp48, 0xF0, 0x38, 0xD, 3);
        }
        var_s1 = 0x48;
        var_s0 = (s32 *)0x801C11A4;
        do {
            temp_a2 = *var_s2;
            var_s2 += 1;
            func_801B0CA4(0, *var_s0, (s32) temp_a2, 0xD0, var_s1, 0xFFU);
            var_s0 += 1;
            var_s1 += 0x10;
        } while (var_s0 != (s32 *)0x801C11BC);
        func_8000DEA8(1);
        func_8000BFFC();
    }
}
