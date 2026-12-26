extern s32 D_8010FFD0;

s32 func_80009000(s32 arg0, s32 arg1) {
    s32 *var_v0;
    s32 var_v1;
    s32 at;

    var_v0 = &D_8010FFD0;
    var_v1 = 0;
loop_1:
    var_v1 += 1;
    if (var_v0[0] >= 0) {
        goto skip;
    }
    var_v0[0] = arg0;
    var_v0[1] = arg1;
    return 0;
skip:
    var_v0 += 2;
    at = var_v1 < 0x10;
    if (at != 0) {
        goto loop_1;
    }
    return var_v1;
}
