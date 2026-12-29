#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

typedef s32 M2C_UNK;
M2C_UNK queueTextDraw(void *, M2C_UNK, s32, M2C_UNK, s32);
M2C_UNK sfxStart(M2C_UNK, M2C_UNK, M2C_UNK);
extern u8 *gEventTimer;
extern void *gTimerTarget;
extern M2C_UNK eventTimerFree;

void func_80022B64(void) {
    s32 var_t0;
    s32 var_v1;
    void *temp_v1;

    
    if (!((M2C_FIELD(gEventTimer, s32 *, 0x1C)) & 0x10)) {
        gTimerTarget = M2C_FIELD(gEventTimer, void **, 0xC);
        if ((f64) M2C_FIELD(gTimerTarget, f32 *, 0x124) == 1.0) {
            var_t0 = 0x68;
        } else {
            var_t0 = 0x48;
        }
        queueTextDraw(gEventTimer + 0x120, 0x78, (s32) (M2C_FIELD(gTimerTarget, f32 *, 0x12C) + (f32) var_t0), 7, (s32) M2C_FIELD(gEventTimer, s16 *, 0x160));
        
    }
    if (!((M2C_FIELD(gEventTimer, s32 *, 0x1C)) & 0x1F)) {
        sfxStart(4, 0x1F, 0x80);
        
    }
    M2C_FIELD(gEventTimer, s32 *, 0x1C) = (s32) ((M2C_FIELD(gEventTimer, s32 *, 0x1C)) + 1);
    if (M2C_FIELD(gEventTimer, s32 *, 0x1C) >= 0x60) {
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &eventTimerFree;
    }
}
