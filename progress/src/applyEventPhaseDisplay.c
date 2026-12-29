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

void func_8000C184(s32, s32); /* matched callee */
M2C_UNK func_8000C198(M2C_UNK *, s32, s32, void *); /* extern */
extern u8 D_8008ECF8[];
extern M2C_UNK D_8011A5A0;
extern s16 gScreenMode;
extern s32 gFogColor;
extern s32 gFogRange;
extern u16 gEventPhase;

void applyEventPhaseDisplay(void *arg0) {
    void *temp_v0;
    void *temp_v0_2;

    if (gEventPhase != 0) {
        gScreenMode = 0x84;
    } else {
        gScreenMode = 0;
    }
    gFogColor = M2C_FIELD(arg0, s32 *, 0);
    temp_v0 = (gEventPhase * 8) + D_8008ECF8;
    gFogRange = M2C_FIELD(arg0, s32 *, 4);
    func_8000C198(&D_8011A5A0, M2C_FIELD(((gEventPhase * 8) + D_8008ECF8), s32 *, 4), M2C_FIELD(temp_v0, s32 *, 0), arg0);
    temp_v0_2 = (gEventPhase * 8) + D_8008ECF8;
    func_8000C184(M2C_FIELD(temp_v0_2, s32 *, 4), M2C_FIELD(temp_v0_2, s32 *, 0));
}
