/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
extern void func_800015C0(void *, s32, s32);
extern void func_800421E4(s32);
extern void func_800422F8(s32);
extern u8 D_801AD164[];
extern u8 D_801AD07C[];
extern u8 D_801BD464[];
extern u8 D_800E8870[];
extern u8 D_80162D78[];
extern u8 D_80162CE8[];
extern u8 D_80162CA0[];
extern u8 D_80162CE0[];
extern u8 D_80162CE4[];
extern u8 D_8015FD70[];
extern u8 D_8015FD80[];
extern u8 D_8015FD88[];
extern u8 D_8015FD90[];
extern s16 D_800DB3D8;
extern u8 D_800DB5D0[];
extern void *D_801CB108;
extern u8 D_801C03A0[];
extern u8 D_801A2F2C[];

void func_801A2B88(void) {
    void *temp_t6;

    func_800421E4(2);
    func_800422F8(1);
    func_800015C0(D_801AD164, 0x4001, 1);
    func_800015C0(D_801AD07C, 0x4002, 1);
    func_800015C0(D_801BD464, 0x4003, 0);
    if ((*(u16 *)D_800E8870 == 0x1234) || (*(u16 *)D_80162D78 == 0x1234)) {
        *(u16 *)D_80162CE8 = 6U;
    }
 else {
        *(u16 *)D_80162CE8 = 3;
    }
    temp_t6 = *(void **)D_800DB5D0;
    *(s16 *)(D_80162CA0 + 0) = 0;
    *(s16 *)(D_80162CA0 + 2) = 0;
    *(s16 *)(D_80162CA0 + 4) = 0;
    *(s16 *)(D_80162CA0 + 6) = 1;
    *(s16 *)(D_80162CA0 + 0xA) = 0;
    *(s16 *)(D_80162CA0 + 0xC) = 0;
    *(s16 *)(D_80162CA0 + 0xE) = 0;
    *(s16 *)(D_80162CA0 + 0x10) = 0;
    *(s16 *)(D_80162CA0 + 0x12) = 0;
    *(s16 *)(D_80162CA0 + 0x14) = 0;
    *(s16 *)(D_80162CA0 + 0x16) = 0;
    *(s16 *)(D_80162CA0 + 0x18) = 0;
    *(s16 *)(D_80162CA0 + 0x1C) = 0;
    *(s16 *)(D_80162CA0 + 0x1E) = 0;
    *(s16 *)D_80162CE0 = 0;
    *(s16 *)(D_80162CE0 + 2) = 0;
    *(s16 *)D_80162CE4 = 0;
    *(s16 *)(D_80162CE4 + 2) = 0;
    *(u16 *)(D_80162CA0 + 8) = *(u16 *)D_80162CE8;
    *(f32 *)((u8 *)temp_t6 + 0x40) = 0.0f;
    *(f32 *)((u8 *)temp_t6 + 0x44) = 0.0f;
    *(s16 *)D_8015FD80 = 1;
    *(s16 *)(D_8015FD80 + 2) = 0;
    *(s16 *)(D_8015FD80 + 4) = 0;
    *(s16 *)(D_8015FD80 + 6) = 1;
    *(s16 *)D_8015FD88 = 0;
    *(s16 *)(D_8015FD88 + 4) = 9;
    *(s16 *)(D_8015FD88 + 6) = 0;
    *(s16 *)D_8015FD90 = 1;
    *(s16 *)(D_8015FD90 + 2) = 0;
    *(s16 *)D_8015FD70 = 0;
    *(s16 *)(D_8015FD70 + 2) = 0;
    *(s16 *)(D_8015FD70 + 4) = 0;
    *(s16 *)(D_8015FD70 + 6) = 0;
    *(s16 *)(D_8015FD70 + 8) = 0;
    D_800DB3D8 = 0;
    *(s16 *)((u8 *)*(void **)D_800DB5D0 + 0x15C) = 0xFF;
    *(s16 *)((u8 *)*(void **)D_800DB5D0 + 0x15E) = 0;
    D_801CB108 = D_801C03A0;
    *(void **)*(void **)D_800DB5D0 = D_801A2F2C;
}
