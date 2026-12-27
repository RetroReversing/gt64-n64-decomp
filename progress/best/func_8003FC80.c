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
extern M2C_UNK D_80094E18;
extern M2C_UNK D_80094E30;
extern M2C_UNK D_80094E38;
extern M2C_UNK func_8003FD5C;

void func_8003FC80(void) {
    Inner *temp_t6;
    s32 temp_a0;
    s32 temp_at;
    s32 temp_t2;
    u8 *temp_t1_2;
    u8 *temp_v1;
    u8 temp_t1;

    temp_t6 = D_800DB5D0->inner;
    D_800DB5D4 = temp_t6;
    D_800DB5D0->index = M2C_FIELD(temp_t6, u16 *, 0x22);
    temp_t1 = D_80093780[M2C_FIELD(D_800DB5D4, s16 *, 0x74)];
    temp_a0 = temp_t1 & 0xFFFF;
    temp_t2 = 0;
    temp_v1 = &D_800DB5D0->pad2[0xFC];
    M2C_FIELD(temp_v1, s8 *, 0x6B) = 0;
    M2C_FIELD(temp_v1, s8 *, 0x6A) = 0;
    M2C_FIELD(temp_v1, s8 *, 0x69) = 0;
    M2C_FIELD(temp_v1, s8 *, 0x6C) = 0;
    M2C_FIELD(temp_v1, s8 *, 0x6D) = 0;
    M2C_FIELD(temp_v1, s8 *, 0x64) = 0;
    M2C_FIELD(temp_v1, s8 *, 0x66) = 0;
    M2C_FIELD(temp_v1, s8 *, 0x67) = 0;
    M2C_FIELD(temp_v1, s8 *, 0x65) = 0;
    M2C_FIELD(temp_v1, s8 *, 0x68) = 0;
    M2C_FIELD(temp_v1, M2C_UNK **, 0x40) = (void *) ((temp_a0 * 4) + (s8 *)&D_80094E18);
    M2C_FIELD(temp_v1, M2C_UNK **, 0x44) = (void *) (temp_a0 + (s8 *)&D_80094E30);
    M2C_FIELD(temp_v1, M2C_UNK **, 0x48) = (void *) ((temp_a0 * 4) + (s8 *)&D_80094E38);
    M2C_FIELD(temp_v1, s16 *, 0x4C) = (s16) temp_t1;
    do {
        temp_t1_2 = &temp_v1[temp_t2];
        temp_t2 = (temp_t2 + 1) & 0xFFFF;
        temp_at = temp_t2 < 4;
        M2C_FIELD(temp_t1_2, s8 *, 0x60) = 0;
    } while (temp_at != 0);
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8003FD5C;
}
