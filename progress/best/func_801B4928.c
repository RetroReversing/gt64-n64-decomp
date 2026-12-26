/* its saved C fitted to the target by autopilot */
extern u8 *D_800DB5D0;
void func_80001854(void *, void *);
void osSendMesg(void *, void *, s32);

extern char D_801CB320[];
extern char D_800F1330[];
extern char func_801B4B90[];
extern char func_801B2F94[];
extern char func_801B506C[];
extern char func_801B48D8[];
extern char func_801B4C70[];
extern char func_801B4A70[];
void func_801B4928(void) {
    s16 temp_v1;
    u8 *temp_a1;

    temp_a1 = D_800DB5D0 + 0xF;
    temp_v1 = *(s16 *)(D_800DB5D0 + 0x0);
    if (temp_v1 == 0) {
        *(void **)(temp_a1 + 0x1C) = &D_801CB320;

        *(s32 *)(temp_a1 + 0x14) = 0x200;
        *(s32 *)(temp_a1 + 0x18) = 0x100;
        osSendMesg(&D_800F1330, temp_a1, 1);
        *(void **)D_800DB5D0 = &func_801B4B90;
        return;
    }
    if (temp_v1 < 0) {
        if (temp_v1 != -0xA) {
            if (temp_v1 != -5) {
                if (temp_v1 != -2) {
                    if (temp_v1 == -1) {
                        *(s16 *)(D_800DB5D0 + 0x14C) = 3;
                        func_80001854(&func_801B2F94, &func_801B506C);
                        return;
                    }
                    *(s16 *)(D_800DB5D0 + 0x14C) = 7;

                }
 else {
                    *(void **)D_800DB5D0 = &func_801B48D8;
                }
            }
 else {
                if (*(s32 *)(temp_a1 + 4) < 0x300 || *(s32 *)(temp_a1 + 0xC) >= 0x300) {
                    *(s16 *)(D_800DB5D0 + 0x14C) = 5;
                    func_80001854(&func_801B2F94, &func_801B506C);
                    return;
                }
                *(void **)D_800DB5D0 = &func_801B4C70;
            }
        }
 else {
            *(void **)D_800DB5D0 = &func_801B4A70;
func_80001854(&func_801B2F94, &func_801B506C);
        }
    }
}
