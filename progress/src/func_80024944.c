#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK setupEventBackground(void);
M2C_UNK func_8000EB84();
f64 func_800245E0(void *);
extern void *gEventTimer;
extern void *gTimerTarget;

void func_80024944(void) {
    void *temp_a2;

    gTimerTarget = M2C_FIELD(gEventTimer, void **, 0xC);
    temp_a2 = M2C_FIELD(gTimerTarget, void **, 0x120);
    if (M2C_FIELD(gTimerTarget, u8 *, 0x82) & 1) {
        M2C_FIELD(gEventTimer, u8 *, 0x82) = (u8) (M2C_FIELD(gEventTimer, u8 *, 0x82) | 1);
    } else {
        M2C_FIELD(gEventTimer, u8 *, 0x82) = (u8) (M2C_FIELD(gEventTimer, u8 *, 0x82) & 0xFFFE);
    }
    if ((M2C_FIELD(gTimerTarget, u8 *, 0x82)) & 2) {
        M2C_FIELD(gTimerTarget, u8 *, 0x82) = (u8) ((M2C_FIELD(gTimerTarget, u8 *, 0x82)) & 0xFFFD);
        M2C_FIELD(gEventTimer, f64 *, 0x40) = (f64) M2C_FIELD(gTimerTarget, f32 *, 0x138);
        M2C_FIELD(gEventTimer, f64 *, 0x50) = (f64) M2C_FIELD(gTimerTarget, f32 *, 0x128);
        M2C_FIELD(gEventTimer, f32 *, 0x58) = M2C_FIELD(gTimerTarget, f32 *, 0x124);
        M2C_FIELD(gEventTimer, s32 *, 0x84) = M2C_FIELD(temp_a2, s32 *, 0x50);
        setupEventBackground();
    }
    M2C_FIELD(gEventTimer, f32 *, 0x64) = M2C_FIELD(gTimerTarget, f32 *, 0x64);
    M2C_FIELD(gEventTimer, f64 *, 0x40) = (f32) (-(M2C_FIELD(gEventTimer, f32 *, 0x64) * 576.0f) / 90.0f);
    M2C_FIELD(gEventTimer, f64 *, 0x48) = (func_800245E0(temp_a2));
    func_8000EB84();
}
