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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_80007944(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_800079C4(M2C_UNK *);                   /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, s32 *, M2C_UNK);   /* extern */
s32 func_8004BF30();                                /* extern */
s32 func_8004BF70();                                /* extern */
extern s32 D_80066914;
extern M2C_UNK D_800DB2FC;

void func_80007E60(s32 arg0, M2C_UNK arg1) {
    int pad[4];
    s32 sp44;
    M2C_UNK sp2C;

    sp44 = 0;
    if ((func_8004BF30(arg0, arg1) == arg0) || (func_8004BF70() == arg0)) {
        do {
loop_2:
            if (func_8004BF30() == arg0) {
                func_80007944(&sp2C, &D_800DB2FC, 0);
                osRecvMesg(&D_800DB2FC, &sp44, 1);
                func_800079C4(&sp2C);
            }
 else {
                func_80007944(&sp2C, &D_800DB2FC, 0);
                osRecvMesg(&D_800DB2FC, &sp44, 1);
                func_800079C4(&sp2C);
            }
            D_80066914 += 1;
            if (func_8004BF30() == arg0) {
                goto loop_2;
            }
        } while (func_8004BF70() == arg0);
    }
}
