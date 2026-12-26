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

s32 __osPopThread();
s32 func_80051B4C();
s32 func_80051F70();
s32 func_80051F90();
s32 osStartThread();
extern void *D_800A9C00;

s32 osJamMesg(s8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_s0;
    s32 temp_t7;

    temp_s0 = func_80051F70();
    if (M2C_FIELD(arg0, s32 *, 8) >= M2C_FIELD(arg0, s32 *, 0x10)) {
loop_1:
        if (arg2 == 1) {
            M2C_FIELD(D_800A9C00, s16 *, 0x10) = 8;
            func_80051B4C(arg0 + 4);
            if (M2C_FIELD(arg0, s32 *, 8) < M2C_FIELD(arg0, s32 *, 0x10)) {
                goto block_5;
            }
            goto loop_1;
        }
        func_80051F90(temp_s0);
        return -1;
    }
block_5:
    temp_t7 = M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((s32) ((M2C_FIELD(arg0, s32 *, 0xC) + temp_t7) - 1) % temp_t7);
    *(s32 *)(M2C_FIELD(arg0, s32 *, 0x14) + (M2C_FIELD(arg0, s32 *, 0xC) * 4)) = arg1;
    M2C_FIELD(arg0, s32 *, 8) += 1;
    if (*M2C_FIELD(arg0, s32 **, 0) != 0) {
        osStartThread(__osPopThread(arg0));
    }
    func_80051F90(temp_s0);
    return 0;
}
