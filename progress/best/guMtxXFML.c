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

M2C_UNK guMtxL2F(M2C_UNK *, s32);              /* extern */
M2C_UNK guMtxXFMF(M2C_UNK *, s32, s32, s32, s32, s32, s32); /* extern */

void guMtxXFML(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
int *__repair_home1 = &arg1;

    M2C_UNK sp28;

    guMtxL2F(&sp28, arg0);
    guMtxXFMF(&sp28, (*__repair_home1), arg2, arg3, arg4, arg5, arg6);
}
