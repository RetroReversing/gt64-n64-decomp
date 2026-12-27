/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
extern void *D_800DB5D0;
extern char D_80164DA0[];

void func_80035724(void *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7) {
    u16 v;
    char *p;

    v = *(u16 *)((char *)D_800DB5D0 + 0x22) - 1;
    if (arg0 != NULL) {
        *(f32 *)((char *)arg0 + 0x40) = arg2;
        *(f32 *)((char *)arg0 + 0x44) = arg3;
        *(f32 *)((char *)arg0 + 0x48) = arg4;

        *(f32 *)((char *)arg0 + 0x50) = arg6;
        *(f32 *)((char *)arg0 + 0x50) = arg7;
        return;
    }
    p = D_80164DA0 + v * 168;
    *(f32 *)(p + 0x40) = arg2;
    *(f32 *)(p + 0x44) = arg3;
    *(f32 *)(p + 0x48) = arg4;
    *(f32 *)(p + 0x4C) = arg5;
    *(f32 *)(p + 0x50) = arg6;
    *(f32 *)(p + 0x54) = arg7;
}
