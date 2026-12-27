void func_80001900(s32);
extern s32 D_80160950;
extern s32 D_80161D50;
extern s32 D_80161F50;
extern s32 D_80161F58;
extern s32 D_80161F5C;

void func_800259FC(s32 arg0) {
    s32 *__base_D_80160950;
    s32 temp_a2;
    s16 temp_v0;
    void *temp_a1;
    void *temp_v1;

    __base_D_80160950 = &D_80160950;
    temp_a1 = (s8 *)__base_D_80160950 + (arg0 * 0x14);
    temp_v0 = *(s16 *)((s8 *)temp_a1 + 0x10);
    if (temp_v0 == 0) {
        temp_v1 = (s8 *)D_80161F58 + (arg0 * 8);
        *(s32 *)((s8 *)temp_a1 + 8) = *(s32 *)((s8 *)temp_v1 + 4);
        if (*(s32 *)((s8 *)temp_a1 + 8) != 0) {
            temp_a2 = *(&D_80161D50 + D_80161F50);
            D_80161F50 = (D_80161F50 + 1) & 0x7F;
            *(s32 *)((s8 *)temp_a1 + 0) = temp_a2;
            *(s32 *)((s8 *)temp_a1 + 4) = *(s32 *)((s8 *)temp_v1 + 0);
            *(s32 *)((s8 *)temp_a1 + 0xC) = *(s32 *)((s8 *)temp_v1 + 0) - D_80161F5C;
            func_80001900((s32)temp_a1);
            *(s16 *)((s8 *)temp_a1 + 0x10) = *(s16 *)((s8 *)temp_a1 + 0x10) + 1;
        }
    } else {
        *(s16 *)((s8 *)temp_a1 + 0x10) = temp_v0 + 1;
    }
}
