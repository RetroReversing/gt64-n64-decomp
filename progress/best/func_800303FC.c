#define FLD(p, t, o) (*(t *)((u8 *)(p) + (o)))
f64 func_800301D0(f64, u16, u16, u16);
f64 func_80033530(f64, f64, f64, s32);
void func_800303FC(u8 *arg0) {
    f64 final_prod;
    f64 numerator;
    f64 divisor;
    f64 base;
    f64 sp70;
    f64 term_a;
    f64 term_b;
    f64 term_c;
    f64 scale;
    f64 result;
    f64 prod;
    f64 quot;
    u8 *params;
    u8 *indices;
    u8 *output;

    output = arg0 + 0xB0;
    params = FLD(arg0, u8 *, 4);
    numerator = (f64)FLD(params, f32, 8);
    divisor = (f64)FLD(params, f32, 4);
    base = (f64)FLD(params, f32, 0x10);
    term_a = FLD(arg0, f64, 0x1F8);
    term_b = FLD(arg0, f64, 0x170);
    term_c = FLD(arg0, f64, 0x1C8);
    indices = FLD(arg0, u8 *, 0);
    scale = FLD(arg0, f64, 0x150);
    sp70 = func_800301D0(FLD(arg0, f64, 0x1F0), FLD(indices, u16, 0xC), FLD(indices, u16, 0xE), 1);
    prod = term_b * numerator;
    quot = prod / divisor;
    result = base;
    result += ((term_a + sp70) * term_c);
    result += quot;
    result = func_80033530(result, FLD(output, f64, 0x18), base, FLD(FLD(arg0, u8 *, 0), u16, 0xA));
    FLD(output, f64, 0x18) = result;
    FLD(output, f64, 0xA0) = scale;
    final_prod = result * scale;
    FLD(output, f64, 0x20) = final_prod;
}
