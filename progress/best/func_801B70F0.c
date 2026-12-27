extern u16 D_801CB430[11];

void func_801B70F0(const u8 *source) {
    u16 *destination = D_801CB430;
    u16 *limit = destination + 11;

    do {
        u16 character = *source;
        destination++;
        source++;
        destination[-1] = character;
    } while (destination < limit);
}
