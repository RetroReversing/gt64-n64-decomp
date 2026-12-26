/* its saved C fitted to the target by autopilot */
f64 func_800301D0(f64, u16, u16, s32);
f64 func_80033530(f64, f64, void *, f64, s32);

void func_800302A4(u8 *arg0) {
    f64 sp88;
    f64 sp80;
    f64 sp78;
    f64 sp68;
    f64 sp60;
    f64 sp58;
    f64 sp50;
    u8 *p;
    u8 *q;
    u8 *v;
    f64 temp_ft3;
    f64 temp_fv0;

    p = *(u8 **)(arg0 + 4);

    sp68 = *(f64 *)(arg0 + 0x1F8);

    sp58 = *(f64 *)(arg0 + 0x1C0);
    q = *(u8 **)arg0;
    sp78 = (f64) *(f32 *)(p + 0xC);
    sp88 = (f64) *(f32 *)(p + 8);

    temp_ft3 = sp78 + ((sp68 + func_800301D0(*(f64 *)(arg0 + 0x1F0), *(u16 *)(q + 0xC), *(u16 *)(q + 0xE), 0)) * sp58);
    v = arg0 + 8;




}
