extern s8 D_8019A08C;
extern u8 D_8019A08D;
extern s8 D_8019A08E;
extern s16 D_8019A090;
extern s16 D_8019A092;
void func_800435D4(s16 arg0) {
    if (arg0 < 2) {
        u8 flags = D_8019A08D;
        u32 bit = 1u << ((u16)arg0 & 31);
        if (flags & bit) {
            flags = D_8019A08D = 0;
        }
        D_8019A092 = 0;
        D_8019A090 = D_8019A092;
        D_8019A08D = flags | (1u << ((u16)arg0 & 31));
        D_8019A08E = D_8019A08C = D_8019A090;
    }
}
