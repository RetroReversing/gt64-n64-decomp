/* its saved C fitted to the target by autopilot */
/* fitted from the matched look-alike func_8001F4FC (72% similar) by autopilot; 1585 with the settings that one is built with: ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_8000E04C(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK sprintf(void *, M2C_UNK *);                 /* extern */
extern u8 *D_800DB5D0;
extern s32 D_8015FD5C;
extern M2C_UNK func_8001F5C8;
extern M2C_UNK D_8008F1BC;

extern int D_800DB5D4;
extern float D_800AADAC;
extern float D_800AADA8;
extern char func_80021138[];
void func_80020EA4(void) {
    sprintf(D_800DB5D0 + 0x26, "Speed Cnt1");


D_800DB5D4 = *(int *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0xc);
    func_8000E04C(&D_8008F1BC, 0x4820, 1);




*(float *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x54) = *(float *) ((char *) D_800DB5D4 + 0x50);





*(short *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x80) = ((*(unsigned short *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x80)) + (*(unsigned short *) ((char *) D_800DB5D4 + 0x80))) + 16;
*(float *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x40) = D_800AADAC;

*(short *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x120) = 1;
*(short *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x122) = 0xFFFF;
*(int *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x0) = &func_80021138;


}
