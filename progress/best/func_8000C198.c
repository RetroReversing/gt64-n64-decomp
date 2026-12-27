void func_8000C198(u8 *dest, const u8 *source, s32 count) {
    s32 i = 0;
    u8 *out = dest;
    const u8 *in = source;
    u8 first_tail;
    u8 second_tail;
    u8 middle_tail;
    u8 duplicate_head;
    u8 duplicate_tail;
    s8 next_tail;

    dest[0] = source[0];
    dest[1] = source[1];
    first_tail = source[2];
    dest[3] = 0;
    dest[2] = first_tail;
    dest[4] = source[0];
    dest[5] = source[1];
    second_tail = source[2];
    dest[7] = 0;
    dest[6] = second_tail;

    if (count > 0) {
    expand_components:
        i++;
        out[8] = in[8];
        out += 16;
        out[-7] = in[9];
        middle_tail = in[10];
        out[-5] = 0;
        out[-6] = middle_tail;
        duplicate_head = in[8];
        in += 16;
        out[-4] = duplicate_head;
        out[-3] = in[-7];
        duplicate_tail = in[-6];
        out[-1] = 0;
        out[-2] = duplicate_tail;
        ((s8 *)out)[0] = ((const s8 *)in)[0];
        ((s8 *)out)[1] = ((const s8 *)in)[1];
        next_tail = ((const s8 *)in)[2];
        out[3] = 0;
        ((s8 *)out)[2] = next_tail;
        if (i != count) {
            goto expand_components;
        }
    }
}
