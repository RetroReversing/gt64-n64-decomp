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

typedef union Transform64 { s32 words[16]; s64 align; } Transform64;
typedef struct SceneState { u8 pad00[0x40]; f64 x, y, z; u8 pad58[0x30]; Transform64 transform; } SceneState;
typedef struct { s32 words[0x10]; } Block64;
void func_80041ACC(SceneState *, SceneState *, f32, f32, f32);
void func_80041B7C(void *, s16, f64, f64, f64, Block64 *);
extern s8 D_80092DF0[];
extern f64 D_800AD4E0;
extern M2C_UNK **D_800DB5D0;
extern void *D_800DB5D4;
extern M2C_UNK func_8000172C;
extern M2C_UNK func_80041360;

void func_800410CC(void) {
    f32 sp64;
    f32 sp60;
    f32 sp5C;
    u8 sp58;
    void *sp54;
    M2C_UNK **temp_s0;
    f32 temp_fv1;
    f32 var_fa0;
    f32 var_fa1;
    f32 var_fv1;
    f64 var_fv0;
    s16 var_a0;
    s16 var_v1;
    s32 temp_v0;
    s32 temp_v0_2;
    u8 temp_a1;
    void *temp_t0;
    void *temp_t5;
    u8 *temp_t6;

    temp_t6 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
    D_800DB5D4 = temp_t6;
    temp_t0 = temp_t6 + 0x120;
    temp_a1 = M2C_FIELD(temp_t0, u8 *, 0x64);
    var_v1 = 0;
    var_a0 = 0;
loop_1:
    temp_v0 = 1 << var_a0;
    if (temp_a1 & temp_v0) {
        M2C_FIELD(temp_t0, u8 *, 0x64) = (u8) (temp_a1 & ~temp_v0);
        M2C_FIELD(temp_t0, u8 *, 0x65) = (u8) (M2C_FIELD(temp_t0, u8 *, 0x65) | temp_v0);
    }
 else {
        var_a0 = (var_v1 + 1) & 0xFFFF;
        var_v1 = var_a0;

        if (var_a0 < 4) {
            goto loop_1;
        }
    }
    if (var_a0 == 4) {
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8000172C;
        return;
    }
    temp_s0 = (M2C_UNK **)((u8 *)D_800DB5D0 + 0x120);
    M2C_FIELD(temp_s0, s16 *, 0x48) = var_a0;
    sp58 = *(u8 *)(M2C_FIELD(temp_t0, u8 **, 0x48) + var_v1);
    temp_v0_2 = (var_a0 >> 1) * 0xC;
    var_fa1 = *(f32 *)(D_80092DF0 + ((sp58 & 0xF) * 0x18) + temp_v0_2);
    if (sp58 & 0x40) {
        var_fa1 = 0.0f - var_fa1;
    }
    var_fa0 = (f32) ((f64) M2C_FIELD((D_80092DF0 + ((sp58 & 0xF) * 0x18) + temp_v0_2), f32 *, 4) - 16.0);
    if (sp58 & 0x20) {
        var_fa0 = 0.0f - var_fa0;
    }
    var_fv1 = M2C_FIELD((D_80092DF0 + ((sp58 & 0xF) * 0x18) + temp_v0_2), f32 *, 8);
    if (sp58 & 0x10) {
        var_fv1 = 0.0f - var_fv1;
    }
    if (var_a0 >= 2) {
        var_fv0 = D_800AD4E0;
    }
 else {
        var_fv0 = 20.0;
    }
    temp_t5 = M2C_FIELD(M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC), M2C_UNK **, 0xC);
    temp_fv1 = (f32) ((f64) var_fv1 - var_fv0);
    D_800DB5D4 = temp_t5;
    M2C_FIELD(temp_s0, f64 *, 0x30) = (f64) M2C_FIELD(temp_t5, f64 *, 0x40);
    M2C_FIELD(temp_s0, f64 *, 0x38) = (f64) M2C_FIELD(D_800DB5D4, f64 *, 0x48);
    M2C_FIELD(temp_s0, f64 *, 0x40) = (f64) M2C_FIELD(D_800DB5D4, f64 *, 0x50);
    sp64 = var_fa1;
    sp60 = var_fa0;
    sp5C = temp_fv1;
    sp54 = temp_t0;
    func_80041ACC((SceneState *)D_800DB5D0, (SceneState *)D_800DB5D4, var_fa1, var_fa0, temp_fv1);
    func_80041B7C(temp_s0, 7, (f64) var_fa1, (f64) var_fa0, (f64) temp_fv1, (Block64 *)temp_t0);
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_80041360;
}
