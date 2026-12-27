/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
f64 func_8002FB58(f64);
f64 func_8002FBE0(f64, f64);
void func_8003AA6C(void *, f32, f32);
extern f64 D_800ABB10;
extern f64 D_800ABB18;
extern f64 D_800ABB20;
extern void *D_800DB5D0;

void func_8003A3FC(void *arg0) {
    f64 var_fv1;
    f64 temp_fv0;
    f64 temp_fa1;
    f32 var_fa0;
    f32 var_fv0;
    void *temp_v0;

    temp_fv0 = *(f64 *)((char *)arg0 + 0x1E8);
    if (temp_fv0 < 0.0) {
        var_fv1 = -temp_fv0;
    }
 else {
        var_fv1 = temp_fv0;
    }
    temp_v0 = *(void **)((char *)arg0 + 0x3E8);
    if (*(f32 *)((char *)temp_v0 + 0x1C) >= 0.0f) {
        *(f32 *)((char *)arg0 + 0x39C) = 0.0f;
        *(f32 *)((char *)arg0 + 0x3A0) = 0.0f;
        temp_fa1 = func_8002FB58(D_800ABB10 - (f64) *(f32 *)((char *)temp_v0 + 0x1C));
        if (var_fv1 < 20.0) {
            var_fv1 = 20.0;
        }

        func_8003AA6C(arg0, (f32) var_fv1, (f32) temp_fa1);
        *(u8 *)((char *)D_800DB5D0 + 0x119) = (u8) (*(u8 *)((char *)D_800DB5D0 + 0x119) | 8);
        var_fa0 = (f32) (func_8002FBE0((f64) (f32) func_8002FB58(temp_fa1 + D_800ABB18), (f64) *(f32 *)((char *)D_800DB5D0 + 0x64)) * D_800ABB20);
        if (var_fa0 < 0.0f) {
            var_fv0 = -var_fa0;
        }
 else {
            var_fv0 = var_fa0;
        }
        if (var_fv0 > 10.0f) {
            if (var_fa0 >= 0.0f) {

            }
 else {
                var_fa0 = -10.0f;
            }
        }
        *(f32 *)((char *)D_800DB5D0 + 0x64) = (f32) (*(f32 *)((char *)D_800DB5D0 + 0x64) + var_fa0);
    }
}
