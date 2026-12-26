typedef struct {
    s32 w[16];
} Blk64;

s32 func_8000BB70(s32);
s32 func_8000DEA8(s32);
s32 func_80031B90(s16, void *, void **);
extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
extern s16 D_801653C0;
extern s32 func_8000172C;

void func_80040C10(void) {
    s32 temp_v0;
    u8 *temp_t6;
    u8 *temp_a1;
    u8 *temp_a3;
    u8 *temp_t2;

    temp_t6 = *(u8 **)(D_800DB5D0 + 0xC);
    D_800DB5D4 = temp_t6;
    temp_a1 = D_800DB5D0 + 0x120;
    D_800DB5D4 = *(u8 **)(*(u8 **)(D_800DB5D0 + 0xC) + 0xC);
    temp_a3 = temp_t6 + 0x120;
    temp_v0 = func_80031B90(*(s16 *)(D_800DB5D4 + 0x22), temp_a1, (void **)&D_800DB5D4);
    temp_t2 = (u8 *)(temp_v0 + (*(s16 *)(temp_a1 + 0x48) * 0x18));
    *(f32 *)(D_800DB5D0 + 0x40) = *(f32 *)(temp_t2 + 0x2D8);
    *(f32 *)(D_800DB5D0 + 0x44) = *(f32 *)(temp_t2 + 0x2DC);
    temp_t2 = (u8 *)(temp_v0 + (*(s16 *)(temp_a1 + 0x48) * 0x18));
    *(f32 *)(D_800DB5D0 + 0x48) = *(f32 *)(temp_t2 + 0x2E0);
    *(f32 *)(D_800DB5D0 + 0x4C) = *(f32 *)(temp_t2 + 0x2E4);
    temp_t2 = (u8 *)(temp_v0 + (*(s16 *)(temp_a1 + 0x48) * 0x18));
    *(f32 *)(D_800DB5D0 + 0x50) = *(f32 *)(temp_t2 + 0x2E8);
    *(f32 *)(D_800DB5D0 + 0x54) = *(f32 *)(temp_t2 + 0x2EC);
    *(Blk64 *)(D_800DB5D0 + 0x88) = *(Blk64 *)(D_800DB5D4 + 0x88);
    if (*(u8 *)(D_800DB5D0 + 0x118) & 0x40) {
        *(u8 *)(temp_a3 + 0x68) = *(u8 *)(temp_a3 + 0x68) ^ (1 << *(s16 *)(temp_a1 + 0x48));
        *(s32 *)D_800DB5D0 = (s32)&func_8000172C;
    }
    if (D_801653C0 != 0) {
        func_8000DEA8(0);
        func_8000BB70(~*(u16 *)(D_800DB5D4 + 0x22) & 3);
        return;
    }
    func_8000DEA8(0);
    func_8000BB70(3);
}
