/* its saved C fitted to the target by autopilot */
s32 func_80031260(s32 arg0, s32 arg1) {
    s32 temp_a2;
    s32 temp_t0;
    s32 temp_t6;
    s32 temp_t7;

    temp_t6 = (s32) (arg0 & ~0xFE1) >> 0xC;
    temp_a2 = arg0 & 0xFFF;
    temp_t7 = (s32) (arg1 & ~0xFE1) >> 0xC;
    temp_t0 = arg1 & 0xFFF;
    return ((temp_t6 * temp_t7) << 0xC) + (temp_a2 * temp_t7) + (((s32) (temp_a2 * temp_t0) >> 0xC) + (temp_t6 * temp_t0));
}
