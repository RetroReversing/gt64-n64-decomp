#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef s32 M2C_UNK;
extern M2C_UNK *gEventTimer;
extern M2C_UNK gEventTimerListHead;

void func_8000152C(void) {
    M2C_UNK *var_s0;
    gEventTimer = &gEventTimerListHead;
    var_s0 = gEventTimer;
    if (gEventTimer != (M2C_UNK *)0xFFFF) {
        do {
            if ((u32) M2C_FIELD(var_s0, u32 *, 0x10) >= 0xF000U) {
                M2C_FIELD(var_s0, M2C_UNK (**)(), 0)();
                var_s0 = gEventTimer;
            }
            var_s0 = (gEventTimer = M2C_FIELD(var_s0, M2C_UNK **, 4));
        } while (gEventTimer != (M2C_UNK *)0xFFFF);
    }
}
