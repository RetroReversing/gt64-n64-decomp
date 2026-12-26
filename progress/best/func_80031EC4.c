s32 func_80031EC4(f32 arg0, f32 arg1) {
    s32 ret;
    f32 zero;
    u32 var_v0;

    ret = 9;
    if (arg0 == 0.0f) {
        zero = 0.0f;
        var_v0 = (u32) zero & 0xFFFF;
    } else {
        var_v0 = (u32) ((arg1 * 10.0f) / arg0) & 0xFFFF;
    }
    switch (var_v0) {
    case 9:
        return 9;
    case 8:
        return 8;
    case 7:
        return 7;
    case 6:
        return 6;
    case 5:
        return 5;
    case 4:
        return 4;
    case 3:
        return 3;
    case 2:
        return 2;
    case 1:
        return 1;
    case 0:
        return 0;
    default:
        return ret;
    }
}
