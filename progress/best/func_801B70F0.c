extern u16 D_801CB430[11];

void func_801B70F0(const u8 *source) {
    u16 *destination = D_801CB430;
    u16 *limit = (u16 *)((u32)destination + (u32)sizeof(D_801CB430));

    do {
        u16 character;
        source++;
        character = source[-1];
        destination++;
        destination[-1] = character;
    } while (destination < limit);
}
