/* its saved C fitted to the target by autopilot */
s32 func_80043BFC(s32, s32, void *);
extern u8 *D_800DB5D0;
extern s16 D_80095A94[];
extern u32 D_8019A2E0[];

void func_80044240(void) {
    u8 *v1;
    u8 *v0;
    u8 *a2;
    u32 temp_t5;
    f64 temp_fv0;

    v1 = D_800DB5D0;
    v0 = v1 + 0x120;
    if ((D_8019A2E0[*(u16 *)(v1 + 0x22) * 6] >> 28) != 0) {
        a2 = *(u8 **)v0;
        if (*(u16 *)(v0 + 0xC) != 0) {
            *(u16 *)(v0 + 0xC) = 0;
            func_80043BFC(0, *(u16 *)(D_800DB5D0 + 0x22), a2);
        }
        temp_t5 = (*(u32 *)(*(u8 **)(v0 + 4)) << 18) >> 28;
        if ((temp_t5 >= 8) || (D_80095A94[temp_t5] == 0)) {
            *(u16 *)(v0 + 0xA) = 0xFFFF;
        }
 else {
            if (temp_t5 != *(u16 *)(v0 + 0xA)) {
                *(u16 *)(v0 + 0xA) = temp_t5;
                *(s16 *)(v0 + 8) = 1;
            }
            temp_fv0 = *(f64 *)(a2 + 0x158);
            if ((s16) (s32) ((temp_fv0 < 0.0) ? -temp_fv0 : temp_fv0) != 0) {
                *(s16 *)(v0 + 8) = (s16) (*(s16 *)(v0 + 8) - ((s16) (s32) ((temp_fv0 < 0.0) ? -temp_fv0 : temp_fv0) / 50) - 1);
                if (*(s16 *)(v0 + 8) < 0) {

                    *(s16 *)(v0 + 8) = D_80095A94[*(u16 *)(v0 + 0xA)];
                    func_80043BFC(1, *(u16 *)(D_800DB5D0 + 0x22), a2);
                }
            }
        }
    }
}
