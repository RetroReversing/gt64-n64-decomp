#define FLD(p, t, o) (*(t *)((u8 *)(p) + (o)))
f64 func_800301D0(f64, u16, s32, u16);
f64 func_80033530(f64, f64, f64, s32);
void func_800303FC(u8 *arg0) {
    u8 *params = FLD(arg0, u8 *, 4);
    f64 divisor = (f64)FLD(params, f32, 4);
    f64 numerator = (f64)FLD(params, f32, 8);
    f64 term_a = FLD(arg0, f64, 0x1F8);
    f64 term_b = FLD(arg0, f64, 0x170);
    f64 term_c = FLD(arg0, f64, 0x1C8);
    u8 *indices = FLD(arg0, u8 *, 0);
    f64 base = (f64)FLD(params, f32, 0x10);
    f64 scale = FLD(arg0, f64, 0x150);
    f64 interpolation = func_800301D0(FLD(arg0, f64, 0x1F0), FLD(indices, u16, 0xC), FLD(indices, u16, 0xE), 1);
    f64 result = base + ((term_a + interpolation) * term_c) + ((term_b * numerator) / divisor);
    u8 *output = arg0 + 0xB0;
    result = func_80033530(result, FLD(output, f64, 0x18), base, FLD(FLD(arg0, u8 *, 0), u16, 0xA));
    FLD(output, f64, 0x18) = result;
    FLD(output, f64, 0xA0) = scale;
    FLD(output, f64, 0x20) = result * scale;
}
