/* its saved C fitted to the target by autopilot */
extern s32 D_800DB5D0;
extern u16 D_80093790;
extern u16 D_800E8850[];
extern u8 D_801CB120[];
extern u8 D_801CB320[];
extern u16 D_801CB420;
extern u8 L_801B52F0[];
extern u8 L_801B53A0[];
extern u8 L_801B50F4[];
void func_8000CF80(s32, s16, s16, s32, s32);
s32 func_801B2B30(s32, s16 *);
u16 func_801B7044(u8 *, s32);
void func_800017B4(s32, s32, void *);

void func_801B518C(void) {
    int pad[2];
    s32 sp3C;
    u8 *temp_a2;
    u8 *temp_v0;
    u8 *temp_v1;
    s32 temp_v0_2;
    u16 temp_v0_4;

    temp_v0 = ((u8 *) D_800DB5D0) + D_80093790 * 8;
    sp3C = *(u16 *)(*(u8 **)&D_800DB5D0 + 0x122);
    func_8000CF80(*(s32 *)(temp_v0 + 0x108), *(s16 *)(temp_v0 + 0x10C), *(s16 *)(temp_v0 + 0x10E), 7, 3);
    temp_v0_2 = func_801B2B30(sp3C, (s16 *)(*(u8 **)&D_800DB5D0 + 0x14E));
    if (temp_v0_2 > 0) {
        temp_v1 = *(u8 **)&D_800DB5D0 + 0x120;
        temp_a2 = D_801CB120 + (((s32)*(s16 *)(*(u8 **)&D_800DB5D0 + 0x14A)) << 4) + 0x200;
        *(u16 *)temp_a2 = D_800E8850[sp3C];
        temp_v0_4 = func_801B7044(temp_a2 + 4, sp3C);
        *(u16 *)(temp_a2 + 2) = temp_v0_4;
        *(u16 *)(temp_a2 + 2) = temp_v0_4 + *(u16 *)temp_a2;
        func_800017B4(0x5000, 0x5FFF, temp_a2);
        if (D_801CB420 != 0) {
            *(s32 *)(temp_v1 + 0x14) = 0;
            *(s32 *)(temp_v1 + 0x18) = 0x300;
            *(u8 **)(temp_v1 + 0x1C) = D_801CB120;
            *(s32 *)*(u8 **)&D_800DB5D0 = (s32)L_801B52F0;
            return;
        }
        *(s32 *)(temp_v1 + 0x14) = 0x200;
        *(s32 *)(temp_v1 + 0x18) = 0x100;
        *(u8 **)(temp_v1 + 0x1C) = D_801CB320;
        *(s32 *)*(u8 **)&D_800DB5D0 = (s32)L_801B53A0;
        return;
    }
    if (temp_v0_2 == 0) {
        *(s32 *)*(u8 **)&D_800DB5D0 = (s32)L_801B50F4;
    }
}
