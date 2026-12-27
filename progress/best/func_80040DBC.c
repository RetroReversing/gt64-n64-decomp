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
M2C_UNK func_80041ACC(f32, M2C_UNK, State *, Inner *, f32, f32, f32); /* extern */
M2C_UNK func_80041B7C(u8 *, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32, f32, u8 *); /* extern */
extern M2C_UNK D_80092DF0;
extern M2C_UNK func_8000172C;
extern M2C_UNK func_80040FD0;

void func_80040DBC(void) {
    u8 *sp58;
    u8 *sp54;
    u8 sp44;
    Inner *temp_t6;
    f32 var_fa0;
    f32 var_fv0;
    f32 var_fv1;
    s16 var_v0;
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a0;
    u8 *temp_t0;
    u8 temp_v1_2;

    temp_t6 = D_800DB5D0->inner;
    D_800DB5D4 = temp_t6;
    temp_t0 = &temp_t6->pad[0x120];
    temp_a1 = M2C_FIELD(temp_t0, s32 *, 0x58);
    var_v0 = 0;
    var_a0 = 3;
loop_1:
    temp_v1 = 0x80000 >> var_v0;
    if (temp_a1 & temp_v1) {
        M2C_FIELD(temp_t0, s32 *, 0x58) = (s32) (temp_a1 ^ temp_v1);
    } else {
        var_v0 += 1;
        var_a0 = (var_a0 - 1) & 0xFFFF;
        if (var_v0 < 4) {
            goto loop_1;
        }
    }
    if ((var_v0 == 4) || (temp_v1_2 = M2C_FIELD(temp_t0, u8 *, 0x6D), (((s32) temp_v1_2 < 6) == 0))) {
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8000172C;
        return;
    }
    sp54 = &D_800DB5D0->pad2[0xFC];
    M2C_FIELD(temp_t0, u8 *, 0x6D) = (u8) (temp_v1_2 + 1);
    D_800DB5D4 = M2C_FIELD(D_800DB5D0->inner, Inner **, 0xC);
    temp_v0 = (var_a0 >> 1) * 0xC;
    sp44 = *(s32 *)(M2C_FIELD(temp_t0, s32 *, 0x48) + var_a0);
    var_fa0 = *(M2C_UNK *)((s8 *)&D_80092DF0 + ((sp44 & 0xF) * 0x18) + temp_v0);
    if ((s32) sp44 & 0x40000000) {
        var_fa0 = 0.0f - var_fa0;
    }
    var_fv0 = (f32) ((f64) M2C_FIELD(((s8 *)&D_80092DF0 + ((sp44 & 0xF) * 0x18) + temp_v0), f32 *, 4) - 16.0);
    if ((s32) sp44 & 0x20000000) {
        var_fv0 = 0.0f - var_fv0;
    }
    var_fv1 = M2C_FIELD(((s8 *)&D_80092DF0 + ((sp44 & 0xF) * 0x18) + temp_v0), f32 *, 8);
    if ((s32) sp44 & 0x10000000) {
        var_fv1 = 0.0f - var_fv1;
    }
    sp58 = temp_t0;
    func_80041ACC(var_fa0, 0, D_800DB5D0, D_800DB5D4, var_fa0, var_fv0, var_fv1);
    func_80041B7C(sp54, 4, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, temp_t0);
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_80040FD0;
}
