u8 *func_80044968(u8 *arg0, u8 *arg1) {
    u32 v;

    v = *arg1++;
    if (v == 0) {
        v = 1;
    }
    arg0[0xF5] = v;

    arg0[0xF6] = *arg1++;
    v = *arg1++;
    if (v == 0) {
        v = 1;
    }
    arg0[0xFC] = v;
    *(f32 *)(arg0 + 0x30) = (f32)(1.0 / (f64)(f32)v);

    arg0[0xF7] = *arg1++;
    v = *arg1++;
    if (v == 0) {
        v = 1;
    }
    arg0[0xFD] = v;
    *(f32 *)(arg0 + 0x34) = (f32)(1.0 / (f64)(f32)v);

    arg0[0xF8] = *arg1++;
    v = *arg1++;
    if (v == 0) {
        v = 1;
    }
    arg0[0xFE] = v;
    *(f32 *)(arg0 + 0x38) = (f32)(1.0 / (f64)(f32)v);
    return arg1;
}
