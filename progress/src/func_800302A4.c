#define FLD(p, t, o) (*(t *)((u8 *)(p) + (o)))
f64 func_800301D0(f64, u16, u16, u16);
f64 func_80033530(f64, f64, f64, s32);

void func_800302A4(u8 *arg0) {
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
    u8 *params;
    u8 *indices;
    u8 *output;
    f64 interp_in;

    output = arg0 + 0x08;
    params = FLD(arg0, u8 *, 4);
    numerator = (f64)FLD(params, f32, 8);
    divisor = (f64)FLD(params, f32, 4);
    base = (f64)FLD(params, f32, 0x0C);
    interp_in = FLD(arg0, f64, 0x1F0);
    term_a = FLD(arg0, f64, 0x1F8);
    term_b = FLD(arg0, f64, 0x170);
    term_c = FLD(arg0, f64, 0x1C0);
    indices = FLD(arg0, u8 *, 0);
    scale = FLD(arg0, f64, 0xA8);
    sp70 = func_800301D0(interp_in, FLD(indices, u16, 0xC), FLD(indices, u16, 0xE), 0);
    result = base;
    result += ((term_a + sp70) * term_c);
    result += (-(term_b * numerator)) / divisor;
    result = func_80033530(result, FLD(output, f64, 0x18), base, FLD(FLD(arg0, u8 *, 0), u16, 0x08));
    FLD(output, f64, 0x18) = result;
    FLD(output, f64, 0xA0) = scale;
    final_prod = result * scale;
    FLD(output, f64, 0x20) = final_prod;
}
