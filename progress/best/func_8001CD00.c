/* its saved C fitted to the target by autopilot */
s32 func_80013404(s16, void **);
extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
extern s16 D_800E884C;
extern u16 D_800E884E;
extern u8 D_8015FDF8[];
extern u8 D_8015FE78[];
extern u8 D_80160650[];
extern u8 func_8001CED0[];
extern u8 func_8001D4E8[];
extern u8 func_8001D8B0[];

void func_8001CD00(void) {
    u8 *temp_t6;
    s32 sw;

    temp_t6 = *(u8 **)(D_800DB5D0 + 0xC);
    D_800DB5D4 = temp_t6;
    *(u16 *)(D_800DB5D0 + 0x22) = *(u16 *)(temp_t6 + 0x22);
    *(s32 *)(D_800DB5D0 + 0x130) = 0;
    *(s32 *)(D_800DB5D0 + 0x134) = 0;
    *(f32 *)(D_800DB5D0 + 0x128) = 0.0f;
    *(f32 *)(D_800DB5D0 + 0x12C) = 0.0f;
    *(f32 *)(D_800DB5D0 + 0x124) = 1.0f;
    sw = D_800E884C;
    switch (sw) {
case 1:

*(int *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x148) = (((*(unsigned short *) ((char *) (*(int *) ((char *) &D_800DB5D4 + 0x0)) + 0x22)) - 1) * 128) + (char *) (&D_8015FDF8);
if (D_800E884E == 3) {
*(int *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x0) = &func_8001CED0;
}
break;
case 5:

        *(u8 **)(D_800DB5D0 + 0x148) = D_8015FE78;
        *(u8 **)(D_800DB5D0 + 0x14C) = D_80160650;
        func_80013404(sw, (void **)&D_800DB5D4);
        *(void **)D_800DB5D0 = (void *)func_8001D4E8;
        return;
    case 0xa:

        *(void **)D_800DB5D0 = (void *)func_8001D8B0;
        break;
    default:

return;
}
}
