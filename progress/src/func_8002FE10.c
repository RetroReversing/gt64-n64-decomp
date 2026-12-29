f64 calcMotionSpeed(f64, s32, s32);

void func_8002FE10(f64 *out, f64 *in, s32 index, s32 scale, s32 limit) {
    *out = calcMotionSpeed(*in, index, scale);
}
