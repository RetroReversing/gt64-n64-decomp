extern void *gEventTimer;

void func_8000F22C(void) {
    s16 var_t6;
    s16 var_v0;
    s32 temp_a0;

    var_v0 = (s16) (s32) *(f64 *)((s8 *)gEventTimer + 0x48);
    if (var_v0 < 0) {
        do {
            var_v0 += *(u16 *)(*(u8 **)((s8 *)gEventTimer + 0x88) + 2);
        } while (var_v0 < 0);
        goto block_6;
    }
    temp_a0 = *(u16 *)(*(u8 **)((s8 *)gEventTimer + 0x88) + 2);
    var_t6 = ((u16) var_v0) << 5;
    if (var_v0 >= (s32) temp_a0) {
        do {
            var_v0 -= temp_a0;
        } while (var_v0 >= (s32) temp_a0);
block_6:
        var_t6 = ((u16) var_v0) << 5;
    }
    *(s16 *)((s8 *)gEventTimer + 0xB0) = var_t6;
}
