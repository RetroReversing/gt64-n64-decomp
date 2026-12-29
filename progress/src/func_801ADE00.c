/* its saved C fitted to the target by autopilot */
void loadEventTimerLabel(void *arg0);
extern char D_801C0E88[];
extern char L_801ADF0C[];
extern u8 *gEventTimer;

extern s16 gEventType;
extern u16 D_800E884E;
extern u8 D_8015FD68;
extern u8 D_8015FD6B;
void func_801ADE00(void) {
    int flag;
    s16 temp_v0;
    s32 var_v1;

    loadEventTimerLabel((void *)D_801C0E88);
    temp_v0 = gEventType;
    if (temp_v0 == 1) {
        if ((D_800E884E < 3)) {
            var_v1 = ((s32)(D_8015FD6B + 1) >> 2) + 0x82;
        } else {
            var_v1 = ((s32)(D_8015FD68 + 1) >> 2) + 0x82;
        }
        *(s16 *)(gEventTimer + 0x76) = var_v1;
        *(u8 *)(gEventTimer + 0x118) |= 0x80;
    } else if ((temp_v0 == 4) || (temp_v0 == 5)) {
        flag = ((s32)(D_8015FD68 + 1) >> 2) + 0x82;
        *(s16 *)(gEventTimer + 0x76) = flag;
        *(u8 *)(gEventTimer + 0x118) |= 0x80;
    }
    *(s32 *)gEventTimer = (s32)L_801ADF0C;
}
