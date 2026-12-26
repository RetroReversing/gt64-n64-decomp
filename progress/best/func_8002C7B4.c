/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern M2C_UNK D_80091C68;
extern M2C_UNK D_80091CD8;
extern M2C_UNK D_80091DA8;
extern M2C_UNK D_800922F8;
extern void *D_800DB5D0;
extern s16 D_800E884C;
extern u16 D_800E884E;
extern u16 D_800E8868;
extern u16 D_800E886E;
extern s16 D_8015FC78;

void func_8002C7B4(s32 arg0) {
    M2C_UNK *sp4;
    M2C_UNK *var_v0;
    s32 var_a1;
    void *temp_v1;

    var_a1 = arg0;
    switch (D_800E884C) {
    case 2:
    case 3:
    case 8:
        if (D_800E886E != 0x1234) {
            var_v0 = &D_80091CD8;
        }
 else {

        }
block_13:
        sp4 = var_v0;
        break;
    case 4:
    case 5:
    case 9:
    case 10:
        var_v0 = &D_80091DA8;
        goto block_13;
    case 1:
        if ((D_800E884E != 1) && (D_800E884E != 2)) {
            if (D_800E884E != 3) {
                if (D_800E884E == 4) {
                    goto block_11;
                }
            }
 else {
                var_v0 = &D_800922F8;
                var_a1 = ((&D_8015FC78)[var_a1] - D_8015FC78) + ((D_8015FC78 & 1) + 6);
                goto block_13;
            }
        }
 else {
block_11:
            var_v0 = &D_80091C68;
            goto block_13;
        }
        break;
    }
    temp_v1 = *(sp4 + (((s32) ((D_800E8868 - 1) & 0xFFFE) >> 1) * 4)) + (var_a1 * 0x18);

    M2C_FIELD(D_800DB5D0, f64 *, 0x50) = (f64) M2C_FIELD(temp_v1, f64 *, 8);
    M2C_FIELD(D_800DB5D0, f32 *, 0x64) = (f32) M2C_FIELD(temp_v1, f32 *, 0x10);
    M2C_FIELD(D_800DB5D0, f32 *, 0x60) = 0.0f;
    M2C_FIELD(D_800DB5D0, f32 *, 0x5C) = 0.0f;
    M2C_FIELD(D_800DB5D0, f32 *, 0x58) = 1.0f;
}
