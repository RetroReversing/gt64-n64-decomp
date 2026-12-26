/* fitted from the matched look-alike func_8003F920 (80% similar) by autopilot; 780 with the settings that one is built with: ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul */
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

M2C_UNK func_8000E04C(M2C_UNK *);                   /* extern */
extern M2C_UNK D_8008F180;
extern void *D_800DB5D0;
extern M2C_UNK D_800DB5D4;

void func_8001FFF0(void) {
    func_8000E04C(&D_8008F180);
    M2C_FIELD(D_800DB5D0, s8 *, 0x84) = 0;
    M2C_FIELD(D_800DB5D0, s16 *, 0x76) = (*(short *) ((char *) (*(int *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0xc)) + 0x134)) + 0x168;
    M2C_FIELD(D_800DB5D0, u8 *, 0x118) = (u8) (M2C_FIELD(D_800DB5D0, u8 *, 0x118) | 0x80);
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &D_800DB5D4;
func_8000DEA8();
func_8000BFFC();
}
