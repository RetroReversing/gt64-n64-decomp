extern s32 func_80042480();
extern char *D_800DB5D0;
extern char *D_800DB5D4;
extern void func_8002C0B8(void);

void func_8002C008(void) {
    char *v0;
    s32 v1;
    char *t9;

    v0 = D_800DB5D0;
    v1 = *(s32 *)(v0 + 0x1C);
    if ((v1 & 7) == 0) {
        func_80042480(4, 0x1D, 0x80, (void **)&D_800DB5D0);
        v0 = D_800DB5D0;
        v1 = *(s32 *)(v0 + 0x1C);
    }
    *(s32 *)(v0 + 0x1C) = v1 - 1;
    if (*(s32 *)(D_800DB5D0 + 0x1C) < 0) {
        t9 = *(char **)(D_800DB5D0 + 0xC);
        D_800DB5D4 = t9;
        v1 = *(u16 *)(t9 + 0x120); *(u16 *)(t9 + 0x120) = v1 | (*(u16 *)(D_800DB5D0 + 0x122) & 0x3000);
        *(s32 *)(D_800DB5D0 + 0x1C) = 0x2710;
        *(void **)D_800DB5D0 = (void *)func_8002C0B8;
    }
}
