void func_8000C198(u8 *dest, const u8 *source, s32 count) {
    s32 i = 0;
    u8 *out = dest;
    const u8 *in = source;

    dest[0] = source[0];
    dest[1] = source[1];
    dest[2] = source[2];
    dest[3] = 0;
    dest[4] = source[0];
    dest[5] = source[1];
    dest[6] = source[2];
    dest[7] = 0;
    if (count > 0) {
    expand_components:
        i++;
        out[8] = in[8];
        out[9] = in[9];
        out[10] = in[10];
        out[11] = 0;
        out[12] = in[8];
        out[13] = in[9];
        out[14] = in[10];
        out[15] = 0;
        out += 16;
        in += 16;
        ((s8 *)out)[0] = ((const s8 *)in)[0];
        ((s8 *)out)[1] = ((const s8 *)in)[1];
        ((s8 *)out)[2] = ((const s8 *)in)[2];
        out[3] = 0;
        if (i != count) {
            goto expand_components;
        }
    }
}
