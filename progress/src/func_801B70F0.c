extern u16 D_801CB430[11];
void func_801B70F0(const u8 *src) {
    s32 i;
    s32 n = 11;
    u16 *dst = D_801CB430;
    for (i = 0; i < n; i++) {
        dst[i] = *src++;
    }
}
