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

extern u16 D_80093790;
extern s8 D_800DB24D;
extern u8 *D_800DB5D0;
extern u16 D_800F1410;
void func_8000D104(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3);
void func_800431F4(void);
M2C_UNK func_80042480(M2C_UNK, M2C_UNK, M2C_UNK, u16 *); /* extern */
M2C_UNK func_80042A88();                            /* extern */
extern M2C_UNK func_8000172C;
extern M2C_UNK func_80025240;

void func_80024F38(void) {
    u16 sp2E;
    u16 *sp1C;
    s16 temp_v0_2;
    s32 temp_v0;
    s32 var_t5;
    u16 *var_a3;
    u16 var_a0;
    u16 var_a0_2;
    u8 *temp_v1;

    temp_v1 = D_800DB5D0;
    sp2E = D_80093790 * 0xA00;
    temp_v0 = ((u8) D_800DB24D & 3) - 1;
    if (M2C_FIELD(temp_v1, s16 *, 0x132) == 1) {
        var_a3 = &(&D_800F1410)[temp_v0];
        var_a0 = *var_a3;
        var_t5 = var_a0 & 0x400;
        if (var_a0 & 0x800) {
            if (M2C_FIELD(temp_v1, s16 *, 0x130) != 0) {
                M2C_FIELD(temp_v1, s16 *, 0x130) = 0;
                sp1C = var_a3;
                func_80042480(2, 128, 0x4, var_a3);
                var_a0 = *var_a3;
            }
            var_t5 = var_a0 & 0x400;
        }
        if ((var_t5 != 0) && (M2C_FIELD(temp_v1, s16 *, 0x130) == 0)) {
            M2C_FIELD(temp_v1, s16 *, 0x130) = 1;
            sp1C = var_a3;
            func_80042480(4, 2, 0x80, var_a3);
        }
    } else {
        var_a3 = &(&D_800F1410)[temp_v0];
        var_a0_2 = *var_a3;
        if (var_a0_2 & 0x800) {
            M2C_FIELD(temp_v1, s16 *, 0x130) = (s16) (M2C_FIELD(temp_v1, s16 *, 0x130) - 1);
            if (M2C_FIELD(D_800DB5D0, s16 *, 0x130) < 0) {
                M2C_FIELD(D_800DB5D0, s16 *, 0x130) = 2;
            }
            sp1C = var_a3;
            func_80042480(2, 128, 0x4, var_a3);
            var_a0_2 = *var_a3;
        }
        if (var_a0_2 & 0x400) {
            M2C_FIELD(temp_v1, s16 *, 0x130) = (s16) (M2C_FIELD(temp_v1, s16 *, 0x130) + 1);
            if (M2C_FIELD(D_800DB5D0, s16 *, 0x130) >= 3) {
                M2C_FIELD(D_800DB5D0, s16 *, 0x130) = 0;
            }
            sp1C = var_a3;
            func_80042480(4, 2, 0x80, var_a3);
        }
    }
    temp_v0_2 = M2C_FIELD(temp_v1, s16 *, 0x130);
    if (temp_v0_2 != 0) {
        if (temp_v0_2 != 1) {
            if (temp_v0_2 != 2) {

            } else {
                M2C_FIELD(temp_v1, s16 *, 0x122) = (s16) (sp2E + 0x400);
                M2C_FIELD(D_800DB5D0, s16 *, 0x124) = (s16) (sp2E + 0x500);
                M2C_FIELD(D_800DB5D0, s16 *, 0x126) = (s16) (sp2E + 0x800);
            }
        } else {
            M2C_FIELD(temp_v1, s16 *, 0x122) = (s16) (sp2E + 0x300);
            M2C_FIELD(D_800DB5D0, s16 *, 0x124) = (s16) (sp2E + 0x600);
            M2C_FIELD(D_800DB5D0, s16 *, 0x126) = (s16) (sp2E + 0x800);
        }
    } else {
        M2C_FIELD(temp_v1, s16 *, 0x122) = (s16) (sp2E + 0x300);
        M2C_FIELD(D_800DB5D0, s16 *, 0x124) = (s16) (sp2E + 0x500);
        M2C_FIELD(D_800DB5D0, s16 *, 0x126) = (s16) (sp2E + 0x900);
    }
    if (*var_a3 & 0x9000) {
        func_800431F4();
        if (M2C_FIELD(D_800DB5D0, s16 *, 0x130) == 0) {
            D_800DB24D = (u8) D_800DB24D | 0x10;
            M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8000172C;
        } else {
            func_80042A88();
            func_8000D104(0xFF, 0xFF, 0xFF, 0x10);
            M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_80025240;
        }
    }
}
