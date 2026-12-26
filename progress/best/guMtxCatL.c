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

M2C_UNK guMtxF2L(M2C_UNK *, s32);              /* extern */
M2C_UNK guMtxL2F(M2C_UNK *, s32);              /* extern */
M2C_UNK guMtxCatF(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */

void guMtxCatL(s32 arg0, s32 arg1, s32 arg2) {
int *__repair_home1 = &arg1;

    M2C_UNK sp98;
    M2C_UNK sp58;
    M2C_UNK sp18;

    guMtxL2F(&sp98, arg0);
    guMtxL2F(&sp58, (*__repair_home1));
    guMtxCatF(&sp98, &sp58, &sp18);
    guMtxF2L(&sp18, arg2);
}
