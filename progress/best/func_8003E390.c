s32 func_8000E04C();
extern void *D_800DB5D0;

void func_8003E390(s32 arg0, u16 arg1, s32 arg2) {
    s16 *p;

    p = (s16 *) ((u8 *) D_800DB5D0 + 0x120);
    *p = arg2;
    func_8000E04C();
    *(s8 *) ((u8 *) D_800DB5D0 + 0x85) = 0x28;
    *(u16 *) ((u8 *) D_800DB5D0 + 0x76) = arg1;
    *(u8 *) ((u8 *) D_800DB5D0 + 0x118) |= 0x80;
}
