/* its saved C fitted to the target by autopilot */
extern u8 D_8011A594;
extern u16 D_8013F624[];
extern char D_8013F628[];

void func_8000CF80(s32 arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4) {
    void *temp_v0;

    temp_v0 = (D_8011A594 * 0x1400) + (D_8013F624[D_8011A594] * 0x14) + D_8013F628;
    *(s32 *)((s8 *)temp_v0 + 0) = arg0;
    *(s32 *)((s8 *)temp_v0 + 4) = arg1;
    *(s32 *)((s8 *)temp_v0 + 8) = arg2;
    *(s16 *)((s8 *)temp_v0 + 0xC) = arg3;
    *(s16 *)((s8 *)temp_v0 + 0xE) = arg4;
    *(s16 *)((s8 *)temp_v0 + 0x10) = 0xFF;
    D_8013F624[D_8011A594] += 1;
}
