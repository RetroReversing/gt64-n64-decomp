#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK queueTextDraw(void *, M2C_UNK, s32, M2C_UNK, s32);
M2C_UNK sfxStart(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK sprintf(void *, M2C_UNK *, u32, u32);
extern u8 *gEventTimer;
extern M2C_UNK eventTimerFree;

void func_8002BC08(void) {
    s32 var_v1;
    u32 q;

    var_v1 = M2C_FIELD(gEventTimer, s32 *, 0x1C);
    if (!(var_v1 & 0x10)) {
        q = (M2C_FIELD(gEventTimer, u32 *, 0x130)) / 10000U;
        sprintf(gEventTimer + 0x140, "%2d\"%03d", q, ((M2C_FIELD(gEventTimer, u32 *, 0x130)) - q * 10000U) / 10U);
        queueTextDraw(gEventTimer + 0x140, 0x88, (s32) (M2C_FIELD(gEventTimer, f64 *, 0x48) + 60.0), 0, 6);
        var_v1 = M2C_FIELD(gEventTimer, s32 *, 0x1C);
    }
    if (!(var_v1 & 0x1F)) {
        sfxStart(4, 0x1F, 0x80);
        var_v1 = M2C_FIELD(gEventTimer, s32 *, 0x1C);
    }
    M2C_FIELD(gEventTimer, s32 *, 0x1C) = (s32) (var_v1 + 1);
    if (M2C_FIELD(gEventTimer, s32 *, 0x1C) >= 0x80) {
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &eventTimerFree;
    }
}
