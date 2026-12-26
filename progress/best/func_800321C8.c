/* its saved C fitted to the target by autopilot */
void func_80033820(void *);
s32 func_8002FE10(f32, f64 *, f64 *, s16, u16, s32);
extern f64 D_800AB6E8;
extern f64 D_800AB6F0;
extern void *D_800DB5D0;

void func_800321C8(void *arg0, f32 arg1) {
    u32 lc0_;
    f64 sp38;
    f64 sp30;
    s16 temp_v0;


    sp30 = 0.0;
    func_8002FE10(arg1, &sp30, &sp38, *(s16 *)((u8 *)arg0 + 0x178), 0x2710, 0x2710);
*(float *) ((char *) arg0 + 0x164) = 0.0f;
*(float *) ((char *) arg0 + 0x160) = 0.0f;




    *(f32 *)((u8 *)D_800DB5D0 + 0x140) = 0.0f;
    *(f32 *)((u8 *)D_800DB5D0 + 0x148) = 0.0f;
    *(f32 *)((u8 *)D_800DB5D0 + 0x14C) = 0.0f;
    temp_v0 = *(s16 *)((u8 *)arg0 + 0x178);
    if ((temp_v0 == 0) || (temp_v0 == 1)) {
        *(s32 *)((u8 *)D_800DB5D0 + 0x170) &= 0xF9FFFFFF;
        *(s32 *)((u8 *)D_800DB5D0 + 0x170) |= 0x02000000;
        *(s16 *)((u8 *)arg0 + 0x178) = 2;
    }
    func_80033820(arg0);
}
