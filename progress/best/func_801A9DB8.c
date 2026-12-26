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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_801A2610(s32, u8); /* matched callee */
s32 func_801A27B8(s32); /* matched callee */
void func_801A9A84(void); /* matched callee */
M2C_UNK func_800017B4(M2C_UNK, M2C_UNK);   /* extern */

extern char D_80162CE4[];
extern char func_801A9E78[];
extern char D_801C0520[];
extern char func_801A9CC0[];
extern char D_80162CA0[];
extern short D_8015FD98;
extern int D_800DB5D0;
void func_801A9DB8(void) {
    s32 temp_v0;

    func_801A2610(&D_80162CE4, 1U);
    temp_v0 = func_801A27B8(0);
    if (temp_v0 > 0) {
*(short *) ((char *) &D_80162CA0 + 0x18) = (s16) (M2C_FIELD((void *)0x80162CA0, s16 *, 0x18) | 1);
D_8015FD98 = *(s16 *)0x80162CE4;
        M2C_FIELD(*(void **)0x800DB5D0, s16 *, 0x160) = 2;
        M2C_FIELD(*(void **)0x800DB5D0, s32 *, 0) = &func_801A9E78;
    }
    if (temp_v0 < 0) {
        M2C_FIELD(*(s32 *)0x800DB5D0, s32 *, 0x108) = &D_801C0520;
        func_800017B4(0x4B80, 0x4B8F);
*(int *) ((char *) D_800DB5D0 + 0x0) = &func_801A9CC0;
    }
    func_801A9A84();
}
