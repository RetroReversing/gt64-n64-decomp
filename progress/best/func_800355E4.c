/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
extern void *D_800DB5D0;
extern char D_80164DA0[];

void func_800355E4(void *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7) {
    u32 idx;
    void *temp_v1;

    idx = *(u16 *)((s8 *)D_800DB5D0 + 0x22);
    idx = idx - 1;
    temp_v1 = (s8 *)D_80164DA0 + idx * 0xA8;
    if (arg0 != NULL) {
        *(f32 *)((s8 *)arg0 + 0) = arg2;
        *(f32 *)((s8 *)arg0 + 4) = arg3;
        *(f32 *)((s8 *)arg0 + 0x8) = arg5;
        *(f32 *)((s8 *)arg0 + 8) = arg4;

        *(f32 *)((s8 *)arg0 + 0x10) = arg6;
        return;
    }
*(float *) ((char *) ((((idx - 1) & 0xFFFF) * 168) + (char *) (&D_80164DA0)) + 0x0) = arg2;
*(float *) ((char *) ((((idx - 1) & 0xFFFF) * 168) + (char *) (&D_80164DA0)) + 0x4) = arg3;
*(float *) ((char *) ((((idx - 1) & 0xFFFF) * 168) + (char *) (&D_80164DA0)) + 0x8) = arg4;
*(float *) ((char *) ((((idx - 1) & 0xFFFF) * 168) + (char *) (&D_80164DA0)) + 0xc) = arg5;
*(float *) ((char *) ((((idx - 1) & 0xFFFF) * 168) + (char *) (&D_80164DA0)) + 0x10) = arg6;
*(float *) ((char *) ((((idx - 1) & 0xFFFF) * 168) + (char *) (&D_80164DA0)) + 0x14) = arg7;
}
