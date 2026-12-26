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

s32 __osCheckId(void *);                            /* extern */
s32 __osContRamRead(s32, s32, s32, s32 *);          /* extern */
s32 __osPfsSelectBank(void *);                      /* extern */

s32 osPfsNumFiles(void *arg0, s32 *arg1, s32 *arg2) {
    union {
        unsigned char bytes[72];
        struct { unsigned char pad[28]; s32 value; } view_sp1C;
        struct { unsigned char pad[32]; s32 value; } view_sp20;
        struct { unsigned char pad[36]; u16 value; } view_sp24;
        struct { unsigned char pad[64]; s32 value; } view_sp40;
        struct { unsigned char pad[68]; s32 value; } view_sp44;
    } m2c_initial_frame;

             
             
             
             
    s32 temp_t3;

    m2c_initial_frame.view_sp1C.value = 0;
    if (!(M2C_FIELD(arg0, s32 *, 0) & 1)) {
        return 5;
    }
    if (__osCheckId(arg0) == 2) {
        return 2;
    }
    if (M2C_FIELD(arg0, u8 *, 0x65) != 0) {
        M2C_FIELD(arg0, u8 *, 0x65) = 0U;
        m2c_initial_frame.view_sp40.value = __osPfsSelectBank(arg0);
        if (m2c_initial_frame.view_sp40.value != 0) {
            return m2c_initial_frame.view_sp40.value;
        }
    }
    m2c_initial_frame.view_sp44.value = 0;
    if (M2C_FIELD(arg0, s32 *, 0x50) > 0) {
loop_8:
        m2c_initial_frame.view_sp40.value = __osContRamRead(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x5C) + m2c_initial_frame.view_sp44.value, &m2c_initial_frame.view_sp20.value);
        if (m2c_initial_frame.view_sp40.value != 0) {
            return m2c_initial_frame.view_sp40.value;
        }
        if ((m2c_initial_frame.view_sp24.value != 0) && (m2c_initial_frame.view_sp20.value != 0)) {
            m2c_initial_frame.view_sp1C.value += 1;
        }
        temp_t3 = m2c_initial_frame.view_sp44.value + 1;
        m2c_initial_frame.view_sp44.value = temp_t3;
        if (temp_t3 >= M2C_FIELD(arg0, s32 *, 0x50)) {
            goto block_14;
        }
        goto loop_8;
    }
block_14:
    *arg2 = m2c_initial_frame.view_sp1C.value;
    *arg1 = M2C_FIELD(arg0, s32 *, 0x50);
    return 0;
}
