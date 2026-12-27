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
    u8 pad[0x16A];
    u16 mode;
} Inner;
typedef struct {
    u8 pad0[0xC];
    Inner *inner;
    u8 pad1[0x12];
    u16 index;
    u8 pad2[0x12C];
    s16 channel;
} State;
extern State *D_800DB5D0;
extern Inner *D_800DB5D4;
extern u16 D_800E8868;
M2C_UNK func_8000E238(State *, void *, s32);        /* extern */
M2C_UNK sprintf(u8 *, M2C_UNK *);                   /* extern */
extern M2C_UNK D_8008F760;
extern M2C_UNK func_800246B4;

void func_800247FC(void) {
    Inner *temp_t6;
    s32 temp_a2;
    void *temp_a1;

    sprintf(&D_800DB5D0->pad2[2], "Back Ground");
    temp_t6 = D_800DB5D0->inner;
    D_800DB5D4 = temp_t6;
    D_800DB5D0->index = M2C_FIELD(temp_t6, u16 *, 0x22);
    M2C_FIELD(D_800DB5D0, f32 *, 0x44) = 0.0f;
    M2C_FIELD(D_800DB5D0, f32 *, 0x48) = 0.0f;


    M2C_FIELD(D_800DB5D0, f64 *, 0x50) = (f64) M2C_FIELD(D_800DB5D4, f32 *, 0x128);
    M2C_FIELD(D_800DB5D0, f32 *, 0x58) = (f32) M2C_FIELD(D_800DB5D4, f32 *, 0x124);
    M2C_FIELD(D_800DB5D0, s16 *, 0x80) = 0;
    D_800DB5D0->pad2[0x5E] = 0x90;
    D_800DB5D0->pad2[0x5F] = 0xE;
    temp_a1 = M2C_FIELD(D_800DB5D4, M2C_UNK **, 0x120);
    M2C_FIELD(D_800DB5D0, s32 *, 0x84) = (s32) M2C_FIELD(temp_a1, s32 *, 0x50);
    temp_a2 = D_800E8868 - 1;
    M2C_FIELD(D_800DB5D0, s32 *, 0x88) = (s32) *(M2C_UNK *)((s8 *)&D_8008F760 + ((temp_a2 >> 1) * 4));
    func_8000E238(D_800DB5D0, temp_a1, temp_a2);
    D_800DB5D0->pad2[0x5E] |= 1;
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_800246B4;
    M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 0x7530;
}
