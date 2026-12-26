/* its saved C fitted to the target by autopilot */
void func_80044968(void *arg0, u8 *arg1) {
    f32 var_ft1;
    f32 var_ft1_2;
    f32 var_ft2;
    u8 *p;
    u8 var_v1;
    u8 var_v1_2;
    u8 var_v1_3;
    u8 var_v1_4;

    p = arg1;
    var_v1 = *p++;
    if (var_v1 == 0) {
        var_v1 = 1;
    }
    *(u8 *)((u8 *)arg0 + 0xF5) = var_v1;
    *(u8 *)((u8 *)arg0 + 0xF6) = *p;
    p += 2;
    var_v1_2 = p[-1];
    if (var_v1_2 == 0) {
        var_v1_2 = 1;
    }
    *(u8 *)((u8 *)arg0 + 0xFC) = var_v1_2;
    var_ft1 = (f32) var_v1_2;

    *(f32 *)((u8 *)arg0 + 0x30) = (f32) (1.0 / (f64) var_ft1);
    p += 2;
    *(u8 *)((u8 *)arg0 + 0xF7) = p[-2];
    var_v1_3 = p[-1];
    if (var_v1_3 == 0) {
        var_v1_3 = 1;
    }
    *(u8 *)((u8 *)arg0 + 0xFD) = var_v1_3;
    var_ft2 = (f32) var_v1_3;


    *(f32 *)((u8 *)arg0 + 0x34) = (f32) (1.0 / (f64) var_ft2);
    *(u8 *)((u8 *)arg0 + 0xF8) = p[-2];
    var_v1_4 = p[-1];
    if (var_v1_4 == 0) {
        var_v1_4 = 1;
    }
    *(u8 *)((u8 *)arg0 + 0xFE) = var_v1_4;
    var_ft1_2 = (f32) var_v1_4;

        var_ft1_2 += 4294967296.0f;
    
    *(f32 *)((u8 *)arg0 + 0x38) = (f32) (1.0 / (f64) var_ft1_2);
}
