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

int strlen(char *); /* matched callee */
M2C_UNK sprintf(s32, M2C_UNK *, s8 *, s16);         /* extern */
extern u8 D_8011A594;
extern u8 D_8013F624[];
extern M2C_UNK D_8013F628;
extern s32 D_8015F228;

void func_8000CD84(s8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4) {
    u16 *temp_v1;
    void *temp_v0;

    temp_v0 = (D_8011A594 * 0x1400) + (*(D_8013F624 + (D_8011A594 * 2)) * 0x14) + &D_8013F628;
    M2C_FIELD(temp_v0, s32 *, 0) = (s32) D_8015F228;
    M2C_FIELD(temp_v0, s32 *, 4) = arg1;
    M2C_FIELD(temp_v0, s16 *, 0xC) = arg3;
    M2C_FIELD(temp_v0, s32 *, 8) = arg2;
    M2C_FIELD(temp_v0, s16 *, 0x10) = 0xFF;
    M2C_FIELD(temp_v0, s16 *, 0x10) = arg4;
*(s16 *) ((u8 *) temp_v0 + 0x10) = 255;
    sprintf(D_8015F228, "%s", arg0, arg3);
    D_8015F228 = D_8015F228 + strlen(arg0) + 1;
    temp_v1 = (D_8011A594 * 2) + D_8013F624;
    *temp_v1 += 1;
}
