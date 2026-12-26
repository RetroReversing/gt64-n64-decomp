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

M2C_UNK func_8002FE10(f32, f64 *, f64 *, s16, u16, s32); /* extern */
M2C_UNK func_8003243C(u8, f32, f32);                /* extern */
M2C_UNK func_80042CCC(s16, f32);                    /* extern */
extern f64 D_800AB6F8;
extern f64 D_800AB700;
extern f64 D_800AB708;

void func_80032338(void *arg0, f32 arg1) {
    f64 sp30;
    f64 sp28;
    u16 sp26;

    sp30 = (f64) arg1 * D_800AB6F8 * D_800AB700;

    sp26 = M2C_FIELD(arg0, u16 *, 0x2D4);
    func_8002FE10(arg1, &sp28, &sp30, M2C_FIELD(arg0, s16 *, 0x178), M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0x10), 0x2710);
    if (D_800AB708 <= sp28) {
        sp28 = D_800AB708;
    }
    func_8003243C(M2C_FIELD(arg0, u8 *, 0x179), (f32) sp28, (f32) sp30);
    func_80042CCC((s16) sp26, (f32) sp28);
}
