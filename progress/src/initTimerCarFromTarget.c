/* its saved C fitted to the target by autopilot */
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

s32 sprintf();
extern char D_80093230[];
extern u8 *gEventTimer;
extern void *gTimerTarget;
extern u8 D_800E8839;
extern s32 eventTimerFree;
extern s32 func_800380A0;

/* Copies a target car's timer data into the event timer object when the target's slot is active, otherwise frees the timer callback. */ void initTimerCarFromTarget(void) {
    gTimerTarget = M2C_FIELD(gEventTimer, s32 **, 0xC);
    sprintf(gEventTimer + 0x26, "WING", &gTimerTarget);
    if (*(D_80093230 + M2C_FIELD(gTimerTarget, s16 *, 0x74)) != 0) {
        M2C_FIELD(gEventTimer, f64 *, 0x40) = 0.0;
        M2C_FIELD(gEventTimer, f64 *, 0x48) = 0.0;
        M2C_FIELD(gEventTimer, f64 *, 0x50) = 0.0;
        M2C_FIELD(gEventTimer, f32 *, 0x5C) = 0.0f;
        M2C_FIELD(gEventTimer, f32 *, 0x64) = 0.0f;
        M2C_FIELD(gEventTimer, f32 *, 0x60) = 0.0f;
        M2C_FIELD(gEventTimer, f32 *, 0x58) = 1.0f;
        M2C_FIELD(gEventTimer, s16 *, 0x74) = (s16) M2C_FIELD(gTimerTarget, s16 *, 0x74);
        M2C_FIELD(gEventTimer, u16 *, 0x22) = (u16) M2C_FIELD(gTimerTarget, u16 *, 0x22);
        M2C_FIELD(gEventTimer, u8 *, 0x80) = 0x20U;
        M2C_FIELD(gEventTimer, u8 *, 0x80) |= 0x40;
        M2C_FIELD(gEventTimer, s32 *, 0x108) = 0;
        if (D_800E8839 == 0x31) {
            M2C_FIELD(gEventTimer, s16 *, 0x76) = 16;
        } else {
            M2C_FIELD(gEventTimer, s16 *, 0x76) = 8;
        }
        M2C_FIELD(gEventTimer, u8 *, 0x118) |= 0x80;
        M2C_FIELD(gEventTimer, s32 **, 0) = &func_800380A0;
        return;
    }
    M2C_FIELD(gEventTimer, s32 **, 0) = &eventTimerFree;
}
