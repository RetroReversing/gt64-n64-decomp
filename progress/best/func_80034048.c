f64 func_8003741C(f64, s32, s32);

void func_80034048(void *arg0) {
    f64 temp_fv0;
    f64 var_fv1;
    s16 temp_v0;
    f64 temp_copy;

    temp_v0 = *(s16 *)((u8 *)arg0 + 0x178);
    if (temp_v0 >= 3) {
        func_8003741C((f64) (f32) *(f64 *)((u8 *)arg0 + 0x110), temp_v0 - 1, *(u16 *)((u8 *)(*(void **)arg0) + 0x10));
        temp_copy = *(f64 *)((u8 *)arg0 + 0x180);
        *(s16 *)((u8 *)arg0 + 0x178) = (s16) (*(s16 *)((u8 *)arg0 + 0x178) - 1);
        *(f64 *)((u8 *)arg0 + 0x180) = temp_copy * 0.5;
    } else if (temp_v0 == 2) {
        *(s16 *)((u8 *)arg0 + 0x178) = 1;
    } else if (temp_v0 == 1) {
        temp_fv0 = *(f64 *)((u8 *)arg0 + 0x158);
        if (temp_fv0 < 0.0) {
            var_fv1 = -temp_fv0;
        } else {
            var_fv1 = temp_fv0;
        }
        if (var_fv1 <= 1.0) {
            *(s16 *)((u8 *)arg0 + 0x178) = 0;
        }
    }
}
