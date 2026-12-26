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

void func_801A2760(s32, u8); /* matched callee */
extern char D_801A3E24[];
extern char func_801A31FC[];
extern char D_80162CA8[];
extern unsigned char D_80162CE9;
void func_801A3D90(int arg1, void *arg2) {
    s32 unset_v1;
    s16 temp_v0;

    temp_v0 = M2C_FIELD(arg2, s16 *, 0x162);
    if (temp_v0 == 0) {
        M2C_FIELD(arg2, s16 *, 0x160) = 1;

func_801A2760(&D_80162CA8, D_80162CE9);
        return;
    }
    if (temp_v0 > 0) {
        M2C_FIELD(arg2, s16 *, 0x162) = 0;
        *(s32 *)*(s32 *)unset_v1 = &D_801A3E24;
        return;
    }
M2C_FIELD(arg2, s16 *, 0x154) = -1;
    if (temp_v0 < 0) {

        M2C_FIELD(*(s32 *)unset_v1, s16 *, 0x158) = 0x4500;
        M2C_FIELD(*(s32 *)unset_v1, s16 *, 0x15A) = 0x4500;
        *(s32 *)*(s32 *)unset_v1 = &func_801A31FC;
    }
}
