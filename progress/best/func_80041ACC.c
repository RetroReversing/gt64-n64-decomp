/* its saved C fitted to the target by autopilot */
void guMtxXFML(void *m, f32 x, f32 y, f32 z, f32 *dx, f32 *dy, f32 *dz);

void func_80041ACC(u8 *arg0, u8 *arg1, f32 arg2, f32 arg3, s32 arg4) {
    f32 sp34;
    f32 sp30;
    f32 sp2C;

    guMtxXFML(arg1 + 0x88, arg2, arg3, arg4, &sp34, &sp30, &sp2C);
    *(f64 *)(arg0 + 0x4C) = *(f64 *)(arg1 + 0x40) + (f64)sp34;

    *(f64 *)(arg0 + 0x50) = *(f64 *)(arg1 + 0x50) + (f64)sp2C;
}
