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

s8 func_80025F14(void *, void *);                   /* extern */
extern void *D_800DB5D0;
extern M2C_UNK D_801608E0;
extern void *D_80162754;

void *func_80026750(void *arg0) {
    s16 temp_s6;
    s16 temp_v0;
    s16 var_v0;
    s32 var_s1;
    s8 temp_v0_2;
    void *temp_s0;

    temp_s6 = M2C_FIELD(D_800DB5D0, s16 *, 0x16A);
    var_s1 = 0;
loop_1:
    if ((var_s1 + 1) != M2C_FIELD(D_800DB5D0, u16 *, 0x22)) {
        temp_s0 = *(&D_801608E0 + (var_s1 * 4));
        if (temp_s0 != NULL) {
            temp_v0 = M2C_FIELD(temp_s0, u16 *, 0x16A) - temp_s6;
            var_v0 = temp_v0;
            if (temp_v0 < 0) {
                var_v0 = temp_v0 + M2C_FIELD(D_80162754, u16 *, 0x16);
            }
            if ((var_v0 < 3) && (var_v0 >= 0)) {
                temp_v0_2 = func_80025F14(temp_s0, arg0);
                M2C_FIELD(arg0, s8 *, 1) = temp_v0_2;
                if (temp_v0_2 & 0xFF) {
                    return temp_s0;
                }
            }
            goto block_9;
        }
    }
block_9:
    var_s1 += 1;
    if (var_s1 == 8) {
        return NULL;
    }
    goto loop_1;
}
