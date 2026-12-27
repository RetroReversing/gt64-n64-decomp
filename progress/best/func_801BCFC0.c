/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
void func_8000CF80(void *, s32, s16, s32, s32);
void func_8000B8F0(s32);

typedef struct {
    s32 v[4];
} Quad;

extern char D_8008E7D0[];
void func_801BCFC0(void) {
    Quad sp28;
    s32 temp_v1;
    void *temp_v0;
    u8 *temp_v0_2;
    u8 *temp_v0_3;
    f32 *temp_v0_4;

    sp28 = *(Quad *)0x801C198C;
    temp_v1 = *(s32 *)((u8 *)temp_v0 + 0x1C);
    *(s32 *)((u8 *)temp_v0 + 0x1C) = temp_v1 + 98;
    temp_v0 = *(void **)0x800DB5D0;
    temp_v0_2 = *(u8 **)0x800DB5D0;
    func_8000CF80(temp_v0_2 + 0x5, *(s32 *)(temp_v0_2 + 0x130), 0x62, 5, sp28.v[(temp_v1 >> 2) & 3]);
    temp_v0_3 = (u8 *)((*(u16 *)0x80093790 * 8) + 0x80093850);
    func_8000CF80(*(void **)(temp_v0_3 + 0x7F8), *(s16 *)(temp_v0_3 + 0x7FC), *(s16 *)(temp_v0_3 + 0x7FE), 5, sp28.v[(temp_v1 >> 2) & 3]);
    temp_v0_4 = *(f32 **)0x800DB5D0;
    temp_v0_4[0x64 / 4] = (f32)((f64)temp_v0_4[0x64 / 4] + 0.5);
    func_8000B8F0(&D_8008E7D0);
}
