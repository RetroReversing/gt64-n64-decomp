/* Partial candidate from function #111669150813 in project #26; rechecked locally. */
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

M2C_UNK func_80048EE0(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800561C0();                            /* extern */
extern s32 D_80000300;
extern M2C_UNK D_800A9C90;
extern M2C_UNK *D_800A9CF0;
extern void *D_800A9CF4;
extern M2C_UNK D_800AA000;
extern M2C_UNK D_800AA050;
extern M2C_UNK D_800AA0A0;
extern s32 D_A4400000;
extern u32 D_A4400010;

void __osViInit(void) {
    func_80048EE0(&D_800A9C90, 0x60);
    D_800A9CF0 = &D_800A9C90;
    D_800A9CF4 = &D_800A9C90 + 0x30;
    M2C_FIELD(&D_800A9C90, s16 *, 0x32) = 1;
    M2C_FIELD(D_800A9CF0, s16 *, 2) = 1;
    M2C_FIELD(D_800A9CF4, s32 *, 4) = 0x80000000;
    M2C_FIELD(D_800A9CF0, s32 *, 4) = 0x80000000;
    if (D_80000300 == 0) {
        M2C_FIELD(D_800A9CF4, M2C_UNK **, 8) = &D_800AA000;
    } else if (D_80000300 == 2) {
        M2C_FIELD(D_800A9CF4, M2C_UNK **, 8) = &D_800AA050;
    } else {
        M2C_FIELD(D_800A9CF4, M2C_UNK **, 8) = &D_800AA0A0;
    }
    M2C_FIELD(D_800A9CF4, s16 *, 0) = 0x20;
    M2C_FIELD(D_800A9CF4, s32 *, 0xC) = (s32) M2C_FIELD(M2C_FIELD(D_800A9CF4, M2C_UNK **, 8), s32 *, 4);
    if ((u32) D_A4400010 >= 0xBU) {
        do {

        } while ((u32) D_A4400010 >= 0xBU);
    }
    D_A4400000 = 0;
    func_800561C0();
}
