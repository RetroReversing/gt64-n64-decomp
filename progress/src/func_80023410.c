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

s32 func_8000E04C();
extern char D_8008F2E0[];
extern void *gEventTimer;
extern void *gTimerTarget;
extern s32 func_80023584;

void func_80023410(void) {
    gTimerTarget = M2C_FIELD(gEventTimer, void **, 0xC);
    func_8000E04C(D_8008F2E0, &gTimerTarget);
    if ((f64) M2C_FIELD(gTimerTarget, f32 *, 0x124) == 1.0) {
        M2C_FIELD(gEventTimer, f64 *, 0x50) = 160.0;
        M2C_FIELD(gEventTimer, f64 *, 0x48) = 96.0;
        M2C_FIELD(gEventTimer, f32 *, 0x6C) = -4.0f;
    } else {
        M2C_FIELD(gEventTimer, f64 *, 0x50) = (f64) ((f64) M2C_FIELD(gTimerTarget, f32 *, 0x128) + 68.0);
        M2C_FIELD(gEventTimer, f64 *, 0x48) = 50.0;
        M2C_FIELD(gEventTimer, f32 *, 0x6C) = -3.0f;
        M2C_FIELD(gEventTimer, f32 *, 0x58) = 0.75f;
    }
    M2C_FIELD(gEventTimer, u16 *, 0x80) += M2C_FIELD(gTimerTarget, u16 *, 0x80);
    M2C_FIELD(gEventTimer, u16 *, 0x22) = (u16) M2C_FIELD(gTimerTarget, u16 *, 0x22);
    M2C_FIELD(gEventTimer, s16 *, 0x76) = 0xC6;
    M2C_FIELD(gEventTimer, u8 *, 0x118) |= 0x80;
    M2C_FIELD(gEventTimer, s32 **, 0) = &func_80023584;
}
