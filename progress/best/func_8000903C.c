extern s32 D_8010FFD0;

s32 func_8000903C(s32 arg0) {
    s32 *var_v0;
    s32 var_v1;
    s32 at;

    var_v0 = &D_8010FFD0;
    var_v1 = 0;
loop_1:
    var_v1 += 1;
    at = var_v1 < 0x10;
    if (arg0 != var_v0[0]) {
        goto skip;
    }
    var_v0[0] = -1;
    var_v0[1] = 0;
    return 0;
skip:
    var_v0 += 2;
    if (at != 0) {
        goto loop_1;
    }
    return var_v1;
}
