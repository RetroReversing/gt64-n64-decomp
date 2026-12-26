s16 func_80020140(void *, s32, s32, s32, f32, f32);
void func_80025968(s16);
void func_80034A7C(void *);
extern u8 *D_800DB5D0;
extern s32 D_800DB5D4;
extern u16 D_8015FC32;
extern void *D_8015FD58;
extern void func_8001EB28(void);

void func_8001EA58(void) {
    void *temp_s0;
    s32 unk_a1;

    temp_s0 = D_8015FD58;
    D_800DB5D4 = *(s32 *)(D_800DB5D0 + 0xC);
    *(void **)(D_800DB5D0 + 0x120) = temp_s0;
    func_80034A7C(temp_s0);
    *(s16 *)((u8 *)temp_s0 + 0x54) = func_80020140(D_800DB5D0 + 0x134, unk_a1, *(s32 *)((u8 *)temp_s0 + 0x8), *(s32 *)((u8 *)temp_s0 + 0xC), *(f32 *)((u8 *)temp_s0 + 0x18), *(f32 *)((u8 *)temp_s0 + 0x1C));
    func_80025968(*(s16 *)((u8 *)temp_s0 + 0x54));
    *(s16 *)(D_800DB5D0 + 0x15C) = *(s16 *)((u8 *)temp_s0 + 0x54);
    D_8015FC32 = 0xFFFF;
    *(s32 *)(D_800DB5D0 + 0x1C) = 0xC350;
    *(f32 *)(D_800DB5D0 + 0x130) = 0.0f;
    *(s16 *)(D_800DB5D0 + 0x16C) = 0x100;
    *(void (**)(void))D_800DB5D0 = func_8001EB28;
}
