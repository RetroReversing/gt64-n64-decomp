/* its saved C fitted to the target by autopilot */
extern void func_80006D34(s16);
extern void func_8000CF80(s32, s32, s32, s32, s32);
extern s32 osSendMesg(void *, void *, s32);
extern u16 D_80093790;
extern s32 D_800941B0;
extern s32 D_800941C8;
extern u8 *D_800DB5D0;
extern u16 D_80093790;
extern s32 D_800EABA8;
extern s32 D_800F1318;
extern s32 D_800F1330;
extern u16 D_800F1410[];
extern void func_80007084(void);
extern void func_80007304(void);

extern u16 D_800E8884;
void func_800071C8(void) {
    s32 var_v0;
    u16 temp_v0;
    u8 *temp_s0;

    temp_s0 = D_800DB5D0;
    func_80006D34((s16) (-1 - *(s16 *)(temp_s0 + 0x146)));
    temp_s0 += 0x120;
    if (D_800F1318 & 2) {
        var_v0 = 0;
    }
 else {
        var_v0 = 1;
    }
    func_8000CF80(*(s32 *)((u8 *)&D_800941B0 + D_80093790 * 8), 0x58, 0xCC, 0, var_v0);
    func_8000CF80(*(s32 *)((u8 *)&D_800941C8 + D_80093790 * 8), 0x58, 0xD6, 0, var_v0);
    temp_v0 = D_800F1410[D_800E8884];
    if (temp_v0 & 0x8000) {
        *(void (**)(void))D_800DB5D0 = func_80007084;
        return;
    }
    if (temp_v0 & 0x4000) {
        *(void **)(temp_s0 + 0x20) = (u8 *)&D_800EABA8 + (*(s16 *)(temp_s0 + 0x26) << 5);
        *(s16 *)temp_s0 = 0xC;
        osSendMesg(&D_800F1330, temp_s0, 1);
        *(void (**)(void))D_800DB5D0 = func_80007304;
    }
}
