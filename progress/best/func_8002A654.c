/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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

void func_8002A59C(void *); /* matched callee */
M2C_UNK func_80026DEC(void *, u16);                 /* extern */
M2C_UNK func_800276E4(void *);                      /* extern */
extern f64 D_800AB210;
extern f64 D_800AB218;
extern f32 D_800AB220;
extern void *D_800DB5D0;
extern void *D_80162750;
extern void *D_80162754;
extern M2C_UNK D_80162758;
extern M2C_UNK func_8002A7EC;

void func_8002A654(void) {
    void *sp24;
    u8 temp_t3;
    void *temp_a0;

    temp_a0 = (M2C_FIELD(D_800DB5D0, u16 *, 0x22) * 0xA8) - 0xA8 + &D_80162758;
    temp_t3 = M2C_FIELD(temp_a0, u8 *, 0) & 0xFFFE;
    M2C_FIELD(temp_a0, u8 *, 0) = temp_t3;
    M2C_FIELD(temp_a0, u8 *, 0) = (u8) (temp_t3 | 0x10);
    M2C_FIELD(temp_a0, s16 *, 0xA) = 0xFFFF;
    M2C_FIELD(temp_a0, s8 *, 1) = 0;
    M2C_FIELD(temp_a0, u16 *, 0xC) = (u16) M2C_FIELD(D_80162754, u8 *, 0x1C);
    M2C_FIELD(temp_a0, s32 *, 0x10) = (s32) M2C_FIELD(D_80162750, s32 *, 0x14);
    M2C_FIELD(temp_a0, u16 *, 0xE) = (u16) M2C_FIELD(D_80162750, u16 *, 0x58);
    M2C_FIELD(D_800DB5D0, f64 *, 0x40) = (f64) M2C_FIELD(D_80162754, f64 *, 0x28);
    M2C_FIELD(D_800DB5D0, f64 *, 0x50) = (f64) M2C_FIELD(D_80162754, f64 *, 0x30);
    M2C_FIELD(temp_a0, s8 *, 2) = 0x40;
    sp24 = temp_a0;
    func_80026DEC(temp_a0, M2C_FIELD(temp_a0, u16 *, 0xC));
    M2C_FIELD(D_800DB5D0, f32 *, 0x64) = (f32) M2C_FIELD(temp_a0, f32 *, 0x1C);
    M2C_FIELD(temp_a0, f32 *, 0x28) = 0.0f;
    M2C_FIELD(temp_a0, f32 *, 0x74) = 0.0f;

    M2C_FIELD(temp_a0, f32 *, 0x54) = (f32) ((f64) M2C_FIELD(D_800DB5D0, f32 *, 0x15C) * D_800AB210 * D_800AB218);
    M2C_FIELD(temp_a0, s8 *, 2) = 0x10;
    M2C_FIELD(temp_a0, f32 *, 0x70) = (f32) D_800AB220;
    func_800276E4(temp_a0);
    func_8002A59C(temp_a0);
    M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) & ~3);
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8002A7EC;
}
