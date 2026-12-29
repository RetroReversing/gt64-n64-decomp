s32 func_80031EC4(f32 arg0, f32 arg1) {
    s32 ret;
    u16 var_v0;

    var_v0 = (u16)((arg0 == 0.0f) ? 0.0f : (arg1 * 10.0f) / arg0);
    switch (var_v0) {
    case 9:
        ret = 9;
        break;
    case 8:
        ret = 8;
        break;
    case 7:
        ret = 7;
        break;
    case 6:
        ret = 6;
        break;
    case 5:
        ret = 5;
        break;
    case 4:
        ret = 4;
        break;
    case 3:
        ret = 3;
        break;
    case 2:
        ret = 2;
        break;
    case 1:
        ret = 1;
        break;
    case 0:
        ret = 0;
        break;
    default:
        ret = 9;
        break;
    }
    return ret;
}
