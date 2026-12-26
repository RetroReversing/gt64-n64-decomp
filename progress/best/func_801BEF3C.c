/* fitted from the matched look-alike func_801B4064 (77% similar) by autopilot */
extern u8 *D_800DB5D0;
extern u8 D_800F1330[];
extern u8 func_801BF288[];
void osSendMesg(void *, void *, s32);
void func_801BF020(void);

void func_801BEF3C(void) {
    u8 *temp_a1;

    temp_a1 = D_800DB5D0 + 0x120;
    *(s16 *)(temp_a1 + 2) = 0;
    *(u8 **)(temp_a1 + 0x20) = func_801BF288;
    *(s16 *)temp_a1 = 0;
    osSendMesg(D_800F1330, temp_a1, 1);
    *(void **)D_800DB5D0 = func_801BF020;
}
