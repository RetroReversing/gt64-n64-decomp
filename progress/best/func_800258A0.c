void func_80001A24(s32, s32, s32, void *);
extern s32 D_80160950;
extern s32 D_80161D50;
extern s32 D_80161F50;
extern s32 D_80161F58;
extern s32 D_80161F5C;

void func_800258A0(s32 arg0) {
    void *sp18;
    s16 temp_v1;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    void *temp_a3;
    void *temp_v0;

    temp_v0 = (s8 *)&D_80160950 + (arg0 * 0x14);
    temp_v1 = *(s16 *)((s8 *)temp_v0 + 0x10);
    if (temp_v1 == 0) {
        temp_a3 = (s8 *)D_80161F58 + (arg0 * 8);
        temp_a2 = *(s32 *)((s8 *)temp_a3 + 4);
        *(s32 *)((s8 *)temp_v0 + 8) = temp_a2;
        if (temp_a2 != 0) {
            temp_a1 = *(&D_80161D50 + D_80161F50);
            D_80161F50 = (D_80161F50 + 1) & 0x7F;
            *(s32 *)((s8 *)temp_v0 + 0) = temp_a1;
            temp_a0 = *(s32 *)((s8 *)temp_a3 + 0);
            *(s32 *)((s8 *)temp_v0 + 4) = temp_a0;
            sp18 = temp_v0;
            *(s32 *)((s8 *)temp_v0 + 0xC) = *(s32 *)((s8 *)temp_a3 + 0) - D_80161F5C;
            func_80001A24(temp_a0, temp_a1, temp_a2, temp_a3);
            *(s16 *)((s8 *)temp_v0 + 0x10) = *(s16 *)((s8 *)temp_v0 + 0x10) + 1;
        }
    } else {
        *(s16 *)((s8 *)temp_v0 + 0x10) = temp_v1 + 1;
    }
}
