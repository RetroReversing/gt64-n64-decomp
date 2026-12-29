typedef struct {
    s32 key;
    s32 value;
} Entry;

extern Entry gGfxSegDescs[16];

s32 registerGfxSeg(s32 arg0, s32 arg1) {
    s32 var_v1; Entry *var_v0;

    var_v1 = 0; var_v0 = gGfxSegDescs;
loop_1:
    var_v1 += 1;
    if (var_v0->key >= 0) {
        goto skip;
    }
    var_v0->key = arg0;
    var_v0->value = arg1;
    var_v1 = 0;
    goto done;
skip:
    var_v0++;
    if (var_v1 < 16) {
        goto loop_1;
    }
done:
    return var_v1;
}
