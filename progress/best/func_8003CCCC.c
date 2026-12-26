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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 func_8003C048(s32, f32);                        /* extern */
extern M2C_UNK D_8009360C;
extern void *D_800DB5D0;

void func_8003CCCC(s32 arg0, s32 arg1) {
    u16 sp50;
    u16 sp4E;
    u16 sp4C;
    u16 sp4A;
    u16 sp48;
    s32 temp_at;
    s32 temp_t7;
    s32 temp_t9;
    s32 var_s0;
    s32 var_s0_2;
    u16 var_v1;
    u32 temp_t4;
    void *temp_s1;
    void *temp_v0;

    M2C_FIELD(&sp48, s32 *, 0) = (s32) M2C_FIELD(&D_8009360C, s32 *, 0);
    M2C_FIELD(&sp48, s32 *, 4) = (s32) M2C_FIELD(&D_8009360C, s32 *, 4);
    M2C_FIELD(&sp48, s32 *, 8) = (u16) M2C_FIELD(&D_8009360C, u16 *, 8);

    if ((arg1 & 0xFFFF) == 1) {
        do {
            temp_s1 = arg0 + (var_s0 * 4);
            temp_t4 = (u32) (M2C_FIELD(M2C_FIELD(temp_s1, M2C_UNK **, 0x3D8), s32 *, 0x20) << 0x12) >> 0x1C;
            switch (temp_t4) {                      /* irregular */
            default:
                sp50 += 1;
                break;
            case 4:
                sp48 += 1;
                break;
            case 2:
                sp4A += 1;
                break;
            case 1:
                sp4C += 1;
                break;
            case 5:
                sp4E += 1;
                break;
            }
            temp_v0 = M2C_FIELD(temp_s1, M2C_UNK **, 0x3D8);
            temp_t7 = (var_s0 + 1) & 0xFFFF;
            temp_at = temp_t7 < 4;
            var_s0 = temp_t7;
            M2C_FIELD(M2C_FIELD(temp_s1, M2C_UNK **, 0x3D8), f32 *, 0x1C) = func_8003C048(((u32) (M2C_FIELD(temp_v0, s32 *, 0x20) << 0x12) >> 0x1C) & 0xFFFF, M2C_FIELD(temp_v0, f32 *, 0x1C));
        } while (temp_at != 0);
        if (sp50 != 4) {
            var_v1 = M2C_FIELD(&sp48, u16 *, 0);
            var_s0_2 = 72;
            do {
                if ((s32) var_v1 < (s32) (&sp48)[var_s0_2]) {
                    var_v1 = (&sp48)[var_s0_2 & 0xFFFF];
                }
                temp_t9 = (var_s0_2 << 1) & 0xFFFF;
                var_s0_2 = temp_t9;
            } while (temp_t9 < 4);
            M2C_FIELD(D_800DB5D0, u8 *, 0x119) = (u8) (M2C_FIELD(D_800DB5D0, u8 *, 0x119) | (var_v1 & 7));
        }
    }
}
