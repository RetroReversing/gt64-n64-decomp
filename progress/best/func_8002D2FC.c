/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
extern u8 *D_800DB5D0;
extern u16 D_800E8852;
extern void *D_801608E4;
extern u8 D_80162758[];
extern f32 D_800AB2F8;
extern f32 D_800AB304;
extern f32 D_800AB300;
extern f32 D_800AB304;
extern f64 D_800AB308;
extern void func_8002C7B4(s32);
extern void func_8003E1D4(f32);
extern void func_800015C0(void *, s32, s32);
extern void func_8002C964(void);
extern void func_800367A8(void);
extern void func_80036840(void);
extern void func_80036970(void);
extern void func_800368D8(void);
extern void func_80037F1C(void);
extern void func_80037680(void);
extern void func_8001F4BC(void);
extern void func_8002D698(void);

void func_8002D2FC(void) {
    s32 temp_s0;

    sprintf(D_800DB5D0 + 0x26, "DEMO CAR");
    *(s16 *)(D_800DB5D0 + 0x22) = 2;
    D_801608E4 = D_800DB5D0;
    *(u16 *)(D_800DB5D0 + 0x74) = D_800E8852;
    func_8002C7B4(1);
    *(s32 *)(D_800DB5D0 + 0x108) = 0;
    *(s8 *)(D_800DB5D0 + 0x80) = 0;
    *(s8 *)(D_80162758 + 0xA8) = 0;
    *(s16 *)(D_80162758 + 0xB4) = 0;
    *(f32 *)(D_80162758 + 0xF0) = D_800AB2F8;
    *(f32 *)(D_80162758 + 0xF4) = D_800AB2F8;
    *(f32 *)(D_80162758 + 0xF8) = D_800AB2F8;

    *(f32 *)(D_80162758 + 0x100) = D_800AB304;
    *(f32 *)(D_80162758 + 0x104) = D_800AB300;
    *(f32 *)(D_80162758 + 0x108) = D_800AB300;
    *(f32 *)(D_80162758 + 0xFC) = D_800AB304;
    *(f32 *)(D_80162758 + 0x118) = 0.0f;
    *(f32 *)(D_80162758 + 0x114) = D_800AB304;
    *(f32 *)(D_80162758 + 0x10C) = (f32)(D_800AB308 / ((f64)D_800AB304 - 200.0));
*(float *) ((char *) &D_80162758 + 0x118) = 0.0f;
*(s32 *)(D_80162758 + 0xC0) = 0;
*(float *) ((char *) &D_80162758 + 0x114) = 1.0f;
    func_8003E1D4(D_800AB300);
    temp_s0 = ((*(u32 *)(D_800DB5D0 + 0x10) * 0x10U) & 0xFFF) + 0x1000;
    func_800015C0((void *)func_8002C964, temp_s0 + 1, 1);
    func_800015C0((void *)func_800367A8, temp_s0 + 2, 1);
    func_800015C0((void *)func_80036840, temp_s0 + 3, 1);
    func_800015C0((void *)func_80036970, temp_s0 + 4, 1);
    func_800015C0((void *)func_800368D8, temp_s0 + 5, 1);
    func_800015C0((void *)func_80037F1C, temp_s0 + 6, 1);
    func_800015C0((void *)func_80037680, temp_s0 + 7, 1);
    func_800015C0((void *)func_8001F4BC, temp_s0 + 0xF, 1);
    *(void **)D_800DB5D0 = (void *)func_8002D698;
}
