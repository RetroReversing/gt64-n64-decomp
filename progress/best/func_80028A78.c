/* its saved C fitted to the target by autopilot */
s32 func_80026DEC();
s32 func_800276E4();
s32 func_80028604();
void *func_80031B90();
s32 func_80032338();
s32 func_80034A10(void *, f32, f32, s32);
s32 func_8003D84C();
extern void *D_800DB5D0;
extern s16 D_8015FC30;
extern u8 D_801626F2;
extern f32 D_801626F4;
extern void *D_80162754;
extern char D_80162758[];

void func_80028A78(void) {
    s32 sp28;
    s32 temp_t5;
    u16 var_v1;
    void *temp_s0;
    void *temp_s1;

    temp_s1 = func_80031B90(*(s16 *)((s8 *)D_800DB5D0 + 0x22));
    temp_s0 = ((u16) *(s16 *)((s8 *)D_800DB5D0 + 0x22) * 0xA8) - 0xA8 + D_80162758;
    *(f32 *)((s8 *)temp_s0 + 0x54) = D_801626F4;
    func_80026DEC(temp_s0, *(u16 *)((s8 *)temp_s0 + 0xC));
    func_800276E4(temp_s0);
    func_80028604(temp_s0, temp_s1);
    var_v1 = (u16) *(s16 *)((s8 *)D_800DB5D0 + 0x22);
    temp_t5 = ((s16) D_8015FC30 >> (var_v1 + 0x1F)) & 1;
    if (temp_t5 != 0) {
        *(s32 *)((s8 *)temp_s0 + 0x10) = *(s32 *)((s8 *)D_80162754 + 0);
        *(u16 *)((s8 *)temp_s0 + 0xE) = (u16) *(u16 *)((s8 *)D_80162754 + 0x14);
        *(u16 *)((s8 *)temp_s0 + 0xC) = 0U;
        *(s16 *)((s8 *)temp_s0 + 0xA) = (s16) (*(u16 *)((s8 *)D_80162754 + 0x14) - 1);
        *(s8 *)((s8 *)temp_s0 + 1) = 0;

        *(u8 *)((s8 *)temp_s0 + 0) &= 0xFFBF;
        *(s32 *)((s8 *)D_800DB5D0 + 0) = *(s32 *)((s8 *)D_800DB5D0 + 0x18);
        var_v1 = (u16) *(s16 *)((s8 *)D_800DB5D0 + 0x22);
    }
    if (var_v1 == 1) {
        *(f64 *)((s8 *)temp_s1 + 0x3B8) = (f64) *(f32 *)((s8 *)D_800DB5D0 + 0x64);
        *(f64 *)((s8 *)temp_s1 + 0x3C0) = (f64) *(f32 *)((s8 *)D_800DB5D0 + 0x64);
        sp28 = temp_t5;
        func_80032338(temp_s1, *(s32 *)((s8 *)temp_s0 + 0x54));
        if (!(D_801626F2 & 1)) {
            sp28 = temp_t5;
            func_80034A10(temp_s1, (float) (*(float *) ((char *) temp_s1 + 0x3bc)), (float) (*(float *) ((char *) temp_s1 + 0x3c4)), (u16) *(s16 *)((s8 *)D_800DB5D0 + 0x22) - 1);
        }
        *(f32 *)((s8 *)D_800DB5D0 + 0x120) = (f32) *(f32 *)((s8 *)D_800DB5D0 + 0x44);
        *(f32 *)((s8 *)D_800DB5D0 + 0x124) = (f32) *(f32 *)((s8 *)D_800DB5D0 + 0x44);

        *(f32 *)((s8 *)D_800DB5D0 + 0x128) = *(float *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x4C);
        *(f32 *)((s8 *)D_800DB5D0 + 0x134) = *(float *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x50);
        if (temp_t5 != 0) {
            *(u8 *)((s8 *)D_800DB5D0 + 0x119) &= 0xFF0F;
            *(s32 *)((s8 *)D_800DB5D0 + 0x170) |= 1;
            func_8003D84C(3, *(s32 *)((s8 *)temp_s0 + 0x54));
        }
    }
}
