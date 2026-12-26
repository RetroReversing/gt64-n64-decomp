/* Partial candidate from function #111669150831 in project #26; rechecked locally. */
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

s32 __osContAddressCrc(s32 arg0) {
    u8 spF;
    u8 spE;
    s32 sp8;
    s32 temp_t1;
    s32 var_a0;
    s32 var_a1;
    u8 temp_t4;

    var_a0 = arg0 & 0xFFFF;
    spF = 0;
    sp8 = 0;
    do {
        if (spF & 0x10) {
            spE = 0x15;
        } else {
            spE = 0;
        }
        spF *= 2;
        if (var_a0 & 0x400) {
            var_a1 = 1;
        } else {
            var_a1 = 0;
        }
        temp_t4 = spF | (var_a1 & 0xFF);
        temp_t1 = sp8 + 1;
        spF = temp_t4;
        sp8 = temp_t1;
        var_a0 = (var_a0 * 2) & 0xFFFF;
        spF = (temp_t4 & 0xFF) ^ spE;
    } while (temp_t1 < 0x10);
    return spF & 0x1F & 0xFF;
}
