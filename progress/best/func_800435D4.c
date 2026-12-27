extern s8 D_8019A08C;
extern u8 D_8019A08D;
extern s8 D_8019A08E;
extern s16 D_8019A090;
extern s16 D_8019A092;
void func_800435D4(s16 arg0) {
    if (arg0 < 2) {
        u8 flags = D_8019A08D;
        if (flags & (1u << arg0)) {
            flags = D_8019A08D = 0;
        }
        D_8019A092 = 0;
        D_8019A090 = D_8019A092;
        flags |= (1u << arg0);
        D_8019A08D = flags;
        D_8019A08E = D_8019A08C = D_8019A090;
    }
}
