typedef struct {
    s32 key;
    s32 value;
} Entry;

extern Entry D_8010FFD0[16];

s32 func_80009000(s32 arg0, s32 arg1) {
    Entry *var_v0;
    s32 var_v1;
    s32 at;

    var_v0 = D_8010FFD0;
    var_v1 = 0;
loop_1:
    var_v1 += 1;
    if (var_v0->key >= 0) {
        goto skip;
    }
    var_v0->key = arg0;
    var_v0->value = arg1;
    return 0;
skip:
    var_v0++;
    at = var_v1 < 0x10;
    if (at != 0) {
        goto loop_1;
    }
    return var_v1;
}
