/* its saved C fitted to the target by autopilot */
void func_8000E04C(void *arg0);
extern char D_801C0E88[];
extern char L_801ADF0C[];
extern u8 *D_800DB5D0;

void func_801ADE00(void) {
    s16 temp_v0;
    s32 var_v1;

    func_8000E04C((void *)D_801C0E88);
    temp_v0 = *(s16 *)0x800E884C;
    if (temp_v0 == 1) {
        if (*(u16 *)0x800E884E < 3) {
            var_v1 = ((s32)(*(u8 *)0x8015FD6B + 1) >> 2) + 0x82;
        } else {
            var_v1 = ((s32)(*(u8 *)0x8015FD68 + 1) >> 2) + 0x82;
        }
        *(s16 *)(D_800DB5D0 + 0x76) = var_v1;
        *(u8 *)(D_800DB5D0 + 0x118) |= 0x80;
    } else if ((temp_v0 == 4) || (temp_v0 == 5)) {
        *(s16 *)(D_800DB5D0 + 0x76) = ((s32)(*(u8 *)0x8015FD68 + 1) >> 2) + 0x82;
        *(u8 *)(D_800DB5D0 + 0x118) |= 0x80;
    }
    *(s32 *)D_800DB5D0 = (s32)L_801ADF0C;
}
