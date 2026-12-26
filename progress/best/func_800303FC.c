/* its saved C fitted to the target by autopilot */
f64 func_800301D0(f64, u16, u16, s32);
f64 func_80033530(f64, f64, void *, f64, s32);

void func_800303FC(u8 *arg0) {
    f64 fv0;
    f64 q;
    f64 t;
    f64 r;
    f64 a0v;
    f64 sp88;
    f64 sp80;
    f64 sp78;
    f64 sp68;
    f64 sp60;
    f64 sp58;
    f64 sp50;
    u8 *v0;
    u8 *v1;
    u8 *v2;

    v0 = *(u8 **)(arg0 + 4);
    sp80 = (f64) *(f32 *)(v0 + 4);
    sp88 = (f64) *(f32 *)(v0 + 8);
    a0v = *(f64 *)(arg0 + 0x150);
    v1 = *(u8 **)arg0;
    sp78 = (f64) *(f32 *)(v0 + 0x10);
    sp68 = *(f64 *)(arg0 + 0x1F8);
    sp60 = *(f64 *)(arg0 + 0x170);
    sp58 = *(f64 *)(arg0 + 0x1C8);

    r = func_800301D0(a0v, *(u16 *)(v1 + 0xC), *(u16 *)(v1 + 0xE), 1);
    t = sp78 + (sp68 + r) * sp58;
    q = (sp60 * sp88) / sp80;
    v2 = arg0 + 0xB0;




}
