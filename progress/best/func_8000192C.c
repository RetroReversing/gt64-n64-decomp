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

M2C_UNK func_80042118(s32, s32, s32);               /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, void **, M2C_UNK); /* extern */
extern M2C_UNK D_800EAAE0;
extern s8 D_8011A598;

void func_8000192C(void) {
    void *sp2C;

    sp2C = NULL;
loop_1:
    do {
        osRecvMesg(&D_800EAAE0, &sp2C, 1);
    } while (D_8011A598 > 0);
    func_80042118(M2C_FIELD(sp2C, s32 *, 4), M2C_FIELD(sp2C, s32 *, 0), M2C_FIELD(sp2C, s32 *, 8));
    goto loop_1;
}
