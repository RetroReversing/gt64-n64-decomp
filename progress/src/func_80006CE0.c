/* its saved C fitted to the target by autopilot */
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

extern u8 *gEventTimer;
extern s16 gFadeMode;
extern M2C_UNK updateEventMenuSelection;
extern M2C_UNK func_80007400;

void func_80006CE0(void) {
    s16 temp_a0;
    void *temp_v0;

    temp_v0 = gEventTimer + 0x120;
    temp_a0 = M2C_FIELD(temp_v0, s16 *, 0x0);
    if (temp_a0 == 0) {
        gFadeMode = 0;
        M2C_FIELD(temp_v0, s16 *, 0x24) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x26) = 0;
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &updateEventMenuSelection;
        return;
    }
    if (temp_a0 < 0) {
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &func_80007400;
    }
}
