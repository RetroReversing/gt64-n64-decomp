/* its saved C fitted to the target by autopilot */
typedef struct V3 {
    s32 a;
    s32 b;
    s32 c;
} V3;

extern s32 func_80028604(void *, s32);
extern s32 func_80029BBC(void *);
extern s32 func_80031B90(s16);
extern s32 guRandom(void);
extern V3 D_80091BF8;
extern f64 D_800AB1F8;
extern u8 *D_800DB5D0;
extern s32 D_800E8830;
extern s16 D_8015FC3A;
extern u8 D_80162758[];
extern void func_8002A0CC(void);

void func_80029F8C(void) {
    s32 buf[3];
    u8 *s0;
    f64 temp_ft4;
    f64 var_ft0;
    s32 t0;

    s0 = D_80162758 + *(u16 *)(D_800DB5D0 + 0x22) * 0xA8 - 0xA8;
    if (func_80029BBC(s0) != 0) {
        buf[0] = D_80091BF8.a;
        buf[1] = D_80091BF8.b;

        *(f32 *)(s0 + 0x54) = 0.0f;
        t0 = buf[D_8015FC3A];
        temp_ft4 = (f64)((guRandom() + D_800E8830) & 0xF) * D_800AB1F8;
        var_ft0 = (f64)t0;
        if (t0 < 0) {
            var_ft0 += 4294967296.0;
        }
        *(s32 *)(s0 + 0x14) = (s32)(temp_ft4 + var_ft0);
        *(void (**)(void))D_800DB5D0 = func_8002A0CC;
    }
    func_80028604(s0, func_80031B90(*(s16 *)(D_800DB5D0 + 0x22)));
}
