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

typedef struct {
    u8 pad0[0x22];
    u16 unk22;
} Rec_D_800DB5D0;
typedef struct {
    u8 pad0[0x34];
    s32 unk34[9];
    u8 pad58[2];
    u16 unk5A;
} Rec_D_80162750;
extern Rec_D_800DB5D0 *D_800DB5D0;
extern Rec_D_80162750 *D_80162750;
extern s32 D_80162754;
extern char D_80162758[];
void func_8002A59C(void *arg0);
M2C_UNK func_80026DEC(void *, u16);                 /* extern */
M2C_UNK func_800276E4(void *);                      /* extern */
extern f64 D_800AB258;
extern f64 D_800AB260;
extern f32 D_800AB268;
extern M2C_UNK func_8002AF48;

void func_8002ADB8(void) {
    void *sp24;
    void *temp_a0;

    temp_a0 = (D_800DB5D0->unk22 * 0xA8) - 0xA8 + D_80162758;
    M2C_FIELD(temp_a0, u8 *, 0) = (u8) (M2C_FIELD(temp_a0, u8 *, 0) | 0x10);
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

    M2C_FIELD(temp_a0, f32 *, 0x54) = (f32) ((f64) M2C_FIELD(D_800DB5D0, f32 *, 0x15C) * D_800AB258 * D_800AB260);
    M2C_FIELD(temp_a0, s8 *, 2) = 0x10;
    M2C_FIELD(temp_a0, f32 *, 0x70) = (f32) D_800AB268;
    func_800276E4(temp_a0);
    func_8002A59C(temp_a0);
    M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) & ~3);
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8002AF48;
}
