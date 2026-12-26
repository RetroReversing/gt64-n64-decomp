/* its saved C fitted to the target by autopilot */
s32 func_800312C0(s32 arg0, s32 arg1) {
    s32 temp_a2;
    s32 temp_t0;
    s32 temp_t6;
    s32 temp_t7;

    temp_t6 = (s32) (arg0 & ~0xFF) >> 8;
    temp_a2 = arg0 & 0xFF;
    temp_t7 = (s32) (arg1 & ~0xFF) >> 8;
    temp_t0 = arg1 & 0xFF;
    return ((temp_t6 * temp_t7) << 8) + (temp_a2 * temp_t7) + (((s32) (temp_a2 * temp_t0) >> 8) + (temp_t6 * temp_t0));
}
