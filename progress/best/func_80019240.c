extern s32 func_800015C0(void *, s32, s32);
extern void func_80016BFC(void);
extern void *D_800DB5D0;
extern s32 D_8015FD30;
extern s32 D_8015FD34;
extern s32 D_8015FD38;
extern s32 D_8015FD3C;
extern s32 D_8015FD40;
extern s32 D_8015FD44;
extern s16 D_8015FD48;
extern s16 D_8015FD4A;
extern s16 D_8015FD4C;
extern s32 D_801601F8[];
extern s32 D_80160438[];
extern s32 D_8016044C;
extern u8 *D_80162D80;
extern void func_800193C8(void);
extern void func_80021A98(void);
extern void func_80021C94(void);

void func_80019240(void) {
    s32 *dst;
    u8 *src;
    s32 i;
    u8 *base;

    base = D_80162D80;
    dst = &D_801601F8[0];
    src = base;
    for (i = 0; i < 2; i++) {
        dst += 4;
        dst[-4] = *(s32 *)(src + 0x68);
        dst[-3] = *(s32 *)(src + 0x6C);
        src += 0x10;
        dst[-2] = *(s32 *)(src + 0x60);
        dst[-1] = *(s32 *)(src + 0x64);
    }
    dst[0] = *(s32 *)(base + 0x34) & 0xFFFFFF;
    D_8015FD3C = *(s32 *)(base + 0x34) & 0xFFFFFF;
    D_8015FD40 = *(s32 *)(base + 0x3C) & 0xFFFFFF;
    D_8015FD44 = *(s32 *)(base + 0x44) & 0xFFFFFF;
    D_80160438[3] = *(s32 *)(base + 0x60);
    D_80160438[4] = *(s32 *)(base + 0x64);
    D_8016044C = *(s32 *)(base + 4) & 0xFFFFFF;
    D_8015FD30 = *(s32 *)(base + 4) & 0xFFFFFF;
    D_8015FD34 = *(s32 *)(base + 0xC) & 0xFFFFFF;
    D_8015FD38 = *(s32 *)(base + 0x14) & 0xFFFFFF;
    D_8015FD4C = -1;
    D_8015FD4A = D_8015FD4C;
    D_8015FD48 = D_8015FD4A;
    func_800015C0(func_80021A98, 0x1901, 1);
    func_800015C0(func_80021C94, 0x1902, 1);
    *(s32 *)((u8 *)D_800DB5D0 + 0x1C) = 0x7530;
    *(s16 *)((u8 *)D_800DB5D0 + 0x176) = 0;
    func_80016BFC();
    *(void **)D_800DB5D0 = (void *)func_800193C8;
}
