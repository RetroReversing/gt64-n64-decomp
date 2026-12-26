/* its saved C fitted to the target by autopilot */
s32 func_80026DEC();
s32 func_800276E4();
s32 func_8002A59C();
extern f64 D_800AB210;
extern f64 D_800AB218;
extern f32 D_800AB220;
extern u8 *D_800DB5D0;
extern u8 *D_80162750;
extern u8 *D_80162754;
extern char D_80162758[];
extern s32 func_8002A7EC;

void func_8002A654(void) {
    u8 *temp_a0;
    u8 temp_t3;

    temp_a0 = (*(u16 *)(D_800DB5D0 + 0x22) * 0xA8) - 0xA8 + D_80162758;
    temp_t3 = temp_a0[0] & 0xFFFE;
    temp_a0[0] = temp_t3;
    temp_a0[0] = temp_t3 | 0x10;
    *(s16 *)(temp_a0 + 0xA) = 0xFFFF;
    temp_a0[1] = 0;
    *(u16 *)(temp_a0 + 0xC) = (u16) D_80162754[0x1C];
    *(s32 *)(temp_a0 + 0x10) = *(s32 *)(D_80162750 + 0x14);
    *(u16 *)(temp_a0 + 0xE) = *(u16 *)(D_80162750 + 0x58);
*(float *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x40) = *(float *) ((char *) (*(int *) ((char *) &D_80162754 + 0x0)) + 0x28);
*(float *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x50) = *(float *) ((char *) (*(int *) ((char *) &D_80162754 + 0x0)) + 0x30);


    temp_a0[2] = 0x40;
    func_80026DEC(temp_a0, *(u16 *)(temp_a0 + 0xC));
    *(f32 *)(D_800DB5D0 + 0x64) = *(f32 *)(temp_a0 + 0x1C);
    *(f32 *)(temp_a0 + 0x28) = 0.0f;
    *(f32 *)(temp_a0 + 0x74) = 0.0f;
    *(f32 *)(temp_a0 + 0x68) = 4.0f;
    *(f32 *)(temp_a0 + 0x54) = (f32) ((f64) *(f32 *)(D_800DB5D0 + 0x15C) * D_800AB210 * D_800AB218);
    temp_a0[2] = 0x10;
    *(f32 *)(temp_a0 + 0x70) = D_800AB220;
    func_800276E4(temp_a0);
    func_8002A59C(temp_a0);
    *(s32 *)(D_800DB5D0 + 0x170) &= ~3;
    *(void **)D_800DB5D0 = &func_8002A7EC;
}
