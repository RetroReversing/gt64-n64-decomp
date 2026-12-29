f32 func_8000C25C(f64, f64);
f32 sinRadians(f32);
f32 cosRadians(f32);
extern f64 D_800AB1C0;

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void func_80029930(void *arg0, void *arg1, f32 arg2) {
    f32 temp_fa0;
    f64 dx;
    f64 dz;
    f64 temp_fv1;
    f64 temp_fv1_2;

    dx = M2C_FIELD(arg0, f64 *, 0x40) - M2C_FIELD(arg1, f64 *, 0x40);
    dz = M2C_FIELD(arg0, f64 *, 0x50) - M2C_FIELD(arg1, f64 *, 0x50);
    temp_fa0 = (f32) ((f64) (func_8000C25C(dx, dz) / 180.0f) * 3.141592653589793);
    arg2 = arg2 / 2;
    temp_fv1 = (f64) (sinRadians(temp_fa0) * arg2);
    M2C_FIELD(arg0, f64 *, 0x40) = (f64) (M2C_FIELD(arg0, f64 *, 0x40) + temp_fv1);
    M2C_FIELD(arg1, f64 *, 0x40) = (f64) (M2C_FIELD(arg1, f64 *, 0x40) - temp_fv1);
    temp_fv1_2 = (f64) (cosRadians(temp_fa0) * arg2);
    M2C_FIELD(arg0, f64 *, 0x50) = (f64) (M2C_FIELD(arg0, f64 *, 0x50) + temp_fv1_2);
    M2C_FIELD(arg1, f64 *, 0x50) = (f64) (M2C_FIELD(arg1, f64 *, 0x50) - temp_fv1_2);
}
