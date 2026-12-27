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
extern M2C_UNK D_80160858;
extern u8 D_801608D8;
extern void *D_80162754;

void func_800157A8(s32 arg0, s32 arg1) {
    f64 temp_fv0;
    f64 temp_fv1;
    s16 temp_a2;
    s16 temp_v1;
    s16 var_v1;
    s32 var_a1;
    s32 var_t3;
    void *temp_a1;
    void *temp_t0;
    void *temp_v0;

    var_a1 = arg1;
    temp_v0 = (s8 *)&D_80160858 + (arg0 * 0x10);
    M2C_FIELD(temp_v0, s16 *, 0) = (s16) ((var_a1 - 2) & 0x1FF);
    var_v1 = M2C_FIELD(D_800DB5D0, s16 *, 0x154);
    if (var_v1 >= 0x20) {
        var_v1 = 0x1F;
    }
    M2C_FIELD(temp_v0, s16 *, 0) = (s16) (M2C_FIELD(temp_v0, s16 *, 0) | (var_v1 << 0xA));
    if (var_a1 == M2C_FIELD(D_80162754, u16 *, 0x16)) {
        var_a1 = 0;
    }
    temp_t0 = M2C_FIELD(D_80162754, s32 *, 8) + (var_a1 * 8);
    temp_fv0 = (f64) (M2C_FIELD(temp_t0, f32 *, 0) * 2.0f) - M2C_BITWISE(f64, M2C_FIELD(D_800DB5D4, f32 *, 0x4));
    temp_fv1 = (f64) (M2C_FIELD(temp_t0, f32 *, 64) * 2.0f) - M2C_BITWISE(f64, M2C_FIELD(D_800DB5D4, f32 *, 0x54));
    var_t3 = 0;
    M2C_FIELD(temp_v0, f64 *, 8) = (f64) ((temp_fv0 * temp_fv0) + (temp_fv1 * temp_fv1));

    if ((s32) D_801608D8 > 0) {
        do {
            if (var_t3 != arg0) {
                temp_a1 = (s8 *)&D_80160858 + (var_t3 * 0x10);
                temp_a2 = M2C_FIELD(temp_a1, s16 *, 0);
                temp_v1 = M2C_FIELD(temp_v0, s16 *, 0);
                if (temp_v1 >= temp_a2) {
                    if (temp_a2 < temp_v1) {
                        M2C_FIELD(D_800DB5D0, s16 *, 0x162) = (s16) (M2C_FIELD(D_800DB5D0, s16 *, 0x162) - 1);
                    }
 else if (M2C_FIELD(temp_v0, f64 *, 8) <= M2C_FIELD(temp_a1, f64 *, 8)) {
                        M2C_FIELD(D_800DB5D0, s16 *, 0x162) = (s16) (M2C_FIELD(D_800DB5D0, s16 *, 0x162) - 1);
                    }
                }
            }
            var_t3 += 1;
        } while (var_t3 < (s32) D_801608D8);
    }
}
