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
extern u8 D_80093780[];
extern State *D_800DB5D0;
extern Inner *D_800DB5D4;
void func_80036404(void);
s32 func_80031B90(s16);                             /* extern */
M2C_UNK func_8003F110(u8 *, u8 *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_80092DF0;

void func_800365E0(u8 arg0, u8 arg1) {
    u8 *sp1C;
    s32 sp18;
    Inner *temp_t6;
    s32 temp_v0;
    u8 *temp_v1;
    void *temp_a0;

    temp_t6 = D_800DB5D0->inner;
    D_800DB5D4 = temp_t6;
    temp_v1 = &D_800DB5D0->pad2[0xFC];
    sp1C = temp_v1;
    temp_v0 = func_80031B90(M2C_FIELD(temp_t6, s16 *, 0x22));
    temp_a0 = (D_80093780[M2C_FIELD(D_800DB5D4, s16 *, 0x74)] * 0x18) + ((arg0 & 1) * 0xC) + (s8 *)&D_80092DF0;
    M2C_FIELD(temp_v1, f32 *, 4) = (f32) M2C_FIELD(temp_a0, f32 *, 0);
    M2C_FIELD(temp_v1, f32 *, 8) = (f32) M2C_FIELD(temp_a0, f32 *, 4);
    M2C_FIELD(temp_v1, f32 *, 0xC) = (f32) M2C_FIELD(temp_a0, f32 *, 8);
    if (arg0 & 2) {
        M2C_FIELD(temp_v1, f32 *, 4) = (f32) -M2C_FIELD(temp_v1, f32 *, 4);
    }
    M2C_FIELD(temp_v1, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(temp_v1, f32 *, 0x10) = 0.0f;
    M2C_FIELD(temp_v1, f32 *, 0x14) = 0.0f;
    M2C_FIELD(temp_v1, f32 *, 0x18) = 0.0f;
    M2C_FIELD(temp_v1, s16 *, 0) = (s16) arg1;
    sp18 = temp_v0;
    sp1C = temp_v1;
    func_80036404();
    M2C_FIELD(D_800DB5D0, f32 *, 0x58) = 1.0f;
    M2C_FIELD(D_800DB5D0, s16 *, 0x74) = (s16) M2C_FIELD(D_800DB5D4, s16 *, 0x74);
    D_800DB5D0->index = M2C_FIELD(D_800DB5D4, u16 *, 0x22);
    D_800DB5D0->pad2[0x5C] = 0x20;
    D_800DB5D0->pad2[0x5C] |= 0x40;
    M2C_FIELD(D_800DB5D0, s32 *, 0x108) = 0;

    M2C_FIELD(temp_v1, f32 *, 0x44) = (f32) M2C_FIELD(D_800DB5D0, f32 *, 0x40);
    M2C_FIELD(temp_v1, f32 *, 0x4C) = (f32) M2C_FIELD(D_800DB5D0, f32 *, 0x50);


    func_8003F110(temp_v1 + 0x68, temp_v1 + 0x20, 1, 0);
}
