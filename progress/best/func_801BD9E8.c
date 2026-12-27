/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
typedef struct { s32 w[3]; } Vec12;
extern Vec12 D_801C8F98;
extern Vec12 D_801C8FA4;
extern u8 D_801C8F84[];
extern f32 D_801CB0E0;
extern u8 D_801CB0B0[];
extern s32 D_80162D80;
extern s32 D_800DB5D0;
void func_8000E04C(void *);
void func_801BD950(s32, void *, void *, s32);
s32 sprintf(u8 *, u8 *, ...);

void func_801BD9E8(s32 arg0) {
    u8 sp[256];
    Vec12 sp3C;
    Vec12 sp30;
    u8 *sp2C;
    s32 temp_v1;
    u8 *temp_s0;
    u8 *temp_v0;
    u8 *temp_t1;

    temp_s0 = temp_v0 + 0x120;
    sp3C = D_801C8F98;
    sp30 = D_801C8FA4;
    temp_v0 = *(u8 **)&D_800DB5D0;
    sp2C = *(u8 **)(*(u8 **)(*(u8 **)(temp_v0 + 0xC) + 0xC)) + 0x120;
    func_8000E04C(D_801C8F84);
    *(f32 *)(*(u8 **)&D_800DB5D0 + 0x58) = D_801CB0E0;

    *(s32 *)(temp_s0 + 0x18) = ((s32 *)&sp30)[arg0];
    temp_t1 = *(u8 **)&D_800DB5D0;
    temp_v1 = arg0 * 8;
    *(f32 *)(temp_s0 + 0x24) = *(f32 *)(temp_t1 + 0x40);

    func_801BD950(*(s32 *)(D_80162D80 + temp_v1 + 4), temp_s0, &D_800DB5D0, arg0);
    *(s16 *)(temp_s0 + 0x16) = (s16)((*(u32 *)(D_80162D80 + temp_v1 + 4) >> 24) & 0xFF);
    sprintf(temp_s0 + 0x10, D_801CB0B0, D_80162D80 + temp_v1);
    *(s16 *)(temp_s0 + 0x14) = (s16)(*(u16 *)(sp2C + 0xA) & 0xF);
}
