/* fitted from the matched look-alike func_80049BE8 in MK_MYTHOLOGIES (84% similar) by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK func_800157A8(s32, M2C_UNK *);              /* extern */
M2C_UNK func_80014D78(s32);                         /* extern */
M2C_UNK func_80015DB8();                            /* extern */
extern M2C_UNK D_800DB5D4;
extern void *D_800DB5D0;

void func_800183A0(void) {
D_800DB5D4 = *(int *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0xc);
    func_800157A8((*(unsigned short *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x22)) - 1, &D_800DB5D4);
    func_80015DB8();


func_80014D78(*(short *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x150));
}
