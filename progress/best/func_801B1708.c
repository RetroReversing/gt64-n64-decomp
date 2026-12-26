/* its saved C fitted to the target by autopilot */
typedef struct { u32 w[20]; } Tbl50;

extern Tbl50 D_801C11EC;
extern u8 *volatile D_800DB5D0;
extern u16 D_800E8868;
extern u8 D_8015FD98[];
extern u8 D_801B1478[];
void func_8000DEA8(s32 a, void *b, void *c, s32 d);
void func_8000BFFC(void);

void func_801B1708(void) {
    Tbl50 sp28;
    s32 idx;
    u8 *a1;
    u8 *v1;

    sp28 = D_801C11EC;
    idx = *(u16 *)(D_800DB5D0 + 0x22) - 1;
    a1 = D_8015FD98 + idx * 22;
    *(s16 *)(a1 + 6) = 0;
    *(s16 *)(D_800DB5D0 + 0x128) = 0;
    v1 = (u8 *)&sp28 + D_800E8868 * 10;
    *(u16 *)(a1 + 8) = *(u16 *)(v1 - 10);
    *(u16 *)(D_800DB5D0 + 0x12A) = *(u16 *)(v1 - 10);
    *(u16 *)(a1 + 0xA) = *(u16 *)(v1 - 8);
    *(u16 *)(D_800DB5D0 + 0x12C) = *(u16 *)(v1 - 8);
    *(u16 *)(a1 + 0xC) = *(u16 *)(v1 - 6);
    *(u16 *)(D_800DB5D0 + 0x12E) = *(u16 *)(v1 - 6);
    *(u16 *)(a1 + 0xE) = *(u16 *)(v1 - 4);
    *(u16 *)(D_800DB5D0 + 0x130) = *(u16 *)(v1 - 4);
    *(u16 *)(a1 + 0x10) = *(u16 *)(v1 - 2);
    *(u16 *)(D_800DB5D0 + 0x132) = *(u16 *)(v1 - 2);
    *(s16 *)(a1 + 0x12) = 0;
    *(s16 *)(D_800DB5D0 + 0x134) = 0;
    *(u32 *)D_800DB5D0 = (u32)D_801B1478;
    func_8000DEA8(1, a1, &D_800DB5D0, idx);
    func_8000BFFC();
}
