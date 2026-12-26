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

M2C_UNK func_80034C74(s32);                         /* extern */
M2C_UNK func_80034EBC(s32);                         /* extern */
M2C_UNK func_80035174(s32);                         /* extern */
extern void *D_800DB5D0;
extern void *D_800DB5D4;
typedef struct { u16 f0; u8 pad[166]; } Slot_80164D98;
extern Slot_80164D98 D_80164D98[];

void func_80034A7C(void) {
    u16 temp_t0;
    u16 temp_v0;
    void *temp_t7;

    temp_t7 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
    D_800DB5D4 = temp_t7;
    temp_v0 = M2C_FIELD(temp_t7, u16 *, 0x22);
    temp_t0 = D_80164D98[temp_v0].f0;
    switch (temp_t0) {
    case 0:
        func_80034C74((temp_v0 - 1) & 0xFFFF);
        return;
    case 1:
        func_80034EBC((temp_v0 - 1) & 0xFFFF);
        return;
    case 2:
        func_80035174((temp_v0 - 1) & 0xFFFF);
        return;
    case 3:
        func_80034EBC((temp_v0 - 1) & 0xFFFF);
        return;
    case 4:
        func_80034EBC((temp_v0 - 1) & 0xFFFF);
        /* fallthrough */
    default:
        return;
    }
}
