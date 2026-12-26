/* Draft from identical target func_8003B360, retargeted and judged independently. */
#define FLD(p, t, o) (*(t *)((char *)(p) + (o)))

extern f64 D_800ABBF0;
extern f64 D_800ABBF8;
extern f64 D_800ABC00;
extern f64 D_800ABC08;
extern f64 D_800ABC10;
extern f64 D_800ABC18;

f32 func_8004FD40(f32);
f64 func_8002FB58(f64);
f64 func_8002FBE0(f64, f64);
void func_8003AA6C(void *, f32, f32);

void func_8003B644(void *arg0, void *arg1, f32 arg2) {
    f32 sp48;
    f32 sp44;
    f32 sp2C;
    f32 temp_fs0;
    f32 temp_ft2;
    f32 var_fa1;
    f32 var_fs0;
    f32 var_fv1;
    f32 ab;
    f64 sp20;
    f64 c;

    temp_ft2 = (f32) FLD(arg1, f64, 0x1E8);
    sp48 = temp_ft2;
    temp_fs0 = (f32) FLD(arg0, f64, 0x1E8);
    if (temp_ft2 >= 0.0f) {
        var_fv1 = (f32) func_8002FB58(FLD(arg1, f64, 0x3C0) + D_800ABBF0);
    } else {
        var_fv1 = (f32) FLD(arg1, f64, 0x3C0);
    }
    var_fa1 = (f32) (2.0 * (f64) (f32) func_8002FBE0((f64) arg2, (f64) var_fv1));
    if (D_800ABBF8 <= (f64) var_fa1) {
        var_fa1 = 90.0f;
    }
    if ((f64) var_fa1 <= D_800ABC00) {
        var_fa1 = -90.0f;
    }
    sp44 = var_fa1;
    sp2C = (f32) ((f64) (var_fa1 / 180.0f) * D_800ABC08);
    if (func_8004FD40(sp2C) < 0.0f) {
        ab = -func_8004FD40(sp2C);
    } else {
        ab = func_8004FD40(sp2C);
    }
    if (temp_fs0 < ab * sp48) {
        if (func_8004FD40(sp2C) < 0.0f) {
            ab = -func_8004FD40(sp2C);
        } else {
            ab = func_8004FD40(sp2C);
        }
        var_fs0 = -(temp_fs0 - ab * sp48);
    } else {
        if (func_8004FD40(sp2C) < 0.0f) {
            ab = -func_8004FD40(sp2C);
        } else {
            ab = func_8004FD40(sp2C);
        }
        var_fs0 = temp_fs0 - ab * sp48;
    }
    if (var_fs0 < 10.0f) {
        var_fs0 = 10.0f;
    }
    func_8003AA6C(arg0, -var_fs0, arg2);
    sp20 = (f64) var_fs0;
    func_8003AA6C(arg1, (f32) (sp20 * 0.5), arg2);
    if (sp44 >= 0.0f) {
        c = D_800ABC10;
    } else {
        c = D_800ABC18;
    }
    FLD(arg0, f32, 0x3A4) = (f32) (c * sp20);
}
