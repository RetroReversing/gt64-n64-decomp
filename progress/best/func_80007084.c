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

void func_801A2668(s16 *, u8, u8); /* matched callee */
M2C_UNK func_80006D34(s16);                         /* extern */
M2C_UNK func_8000CF80(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern u16 D_80093790;
extern M2C_UNK D_80094180;
extern M2C_UNK D_80094198;
extern M2C_UNK **D_800DB5D0;
extern u16 D_800E8884;
extern u8 D_800E8885;
extern M2C_UNK D_800EADA8;
extern M2C_UNK D_800F1410;
extern M2C_UNK func_800071C8;
extern M2C_UNK func_80007400;

void func_80007084(void) {
    M2C_UNK **sp2C;
    M2C_UNK **sp24;
    M2C_UNK **temp_v0;
    M2C_UNK **temp_v0_2;
    s32 var_t3;
    u16 var_v0;

    temp_v0 = D_800DB5D0 + 0x120;
    sp2C = temp_v0;
    temp_v0_2 = temp_v0 + 0x9;
    func_801A2668(temp_v0 + 0x26, 0xFU, D_800E8885);
    sp24 = temp_v0_2;
    func_80006D34(M2C_FIELD(temp_v0_2, s16 *, 2));
    if (M2C_FIELD(sp2C, s32 *, 0xC) > 0) {
        func_8000CF80(*((M2C_UNK *)((s8 *)&D_80094180 + (D_80093790 * 8))), 0x38, 0xCC, 0, 0);
        func_8000CF80(*((M2C_UNK *)((s8 *)&D_80094198 + (D_80093790 * 8))), 0x58, 0xD6, 0, 0);
    }
    var_v0 = *((M2C_UNK *)((s8 *)&D_800F1410 + (D_800E8884 * 2)));
    var_t3 = var_v0 & 0x5000;
    if (var_v0 & 0x8000) {
        if (*((M2C_UNK *)((s8 *)&D_800EADA8 + (M2C_FIELD(sp24, s16 *, 2) * 4))) == 0) {
            *D_800DB5D0 = &func_800071C8;
            var_v0 = *((M2C_UNK *)((s8 *)&D_800F1410 + (D_800E8884 * 2)));
        }
        var_t3 = var_v0 & 0x5000;
    }
    if (var_t3 != 0) {
        *D_800DB5D0 = &func_80007400;
    }
}
