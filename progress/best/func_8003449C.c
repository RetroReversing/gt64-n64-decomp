/* its saved C fitted to the target by autopilot */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

f64 func_800348FC(f64, f64);

void func_8003449C(void *arg0) {
    f32 f16;
    f64 d;
    s32 neg16;
    s32 neg64;
    s32 pos16;
    s32 pos64;
    s32 cond;

    f16 = M2C_FIELD(arg0, f32 *, 0x208);
    d = M2C_FIELD(arg0, f64 *, 0x198);
    neg16 = 0;
    if (f16 < 0.0f) {
        neg16 = 1;
    }
    pos64 = 0;

    pos16 = 0;
    if (f16 > 0.0f) {
        pos16 = 1;
    }
    neg64 = 0;
    if (d < 0.0) {
        neg64 = 1;
    }
    cond = (f16 < 0.0f && d > 0.0) || (f16 > 0.0f && d < 0.0);
    if (cond) {
        M2C_FIELD(arg0, f64 *, 0x198) = d + (2.0 * (f64) f16);

    *(float *) ((char *) arg0 + 0x19c) = func_800348FC(M2C_FIELD(arg0, f64 *, 0x198), 30.0);
    }
}
