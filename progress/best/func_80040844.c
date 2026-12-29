/* its saved C fitted to the target by autopilot */
void *func_80031B90(s16);
typedef struct { s32 words[0x10]; } Block64;
void func_80041B7C(void *, s16, f64, f64, f64, Block64 *);
extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
extern void func_8000172C(void);
extern void func_800409CC(void);

void func_80040844(void) {
    u8 *sp34;
    s32 temp_a0;
    s32 var_v0;
    u16 var_v1;
    u8 temp_a1;
    u8 temp_v0;
    u8 *temp_a2;
    u8 *temp_t0;
    u8 *temp_t3;
    u8 *temp_t6;

    temp_t6 = *(u8 **)(D_800DB5D0 + 0xC);
    sp34 = D_800DB5D0 + 0x120;
    D_800DB5D4 = temp_t6;
    temp_a2 = temp_t6 + 0x120;
    temp_a1 = *(u8 *)(temp_a2 + 0x66);
    var_v1 = 0;
    var_v0 = 0;
loop_1:
    temp_a0 = 1 << var_v0;
    if (temp_a1 & temp_a0) {
        *(u8 *)(temp_a2 + 0x66) = (u8)(temp_a1 ^ temp_a0);
    }
 else {
        var_v0 = (var_v1 + 1) & 0xFFFF;
        var_v1 = var_v0;
        if (var_v0 < 8) {
            goto loop_1;
        }
    }
    if ((var_v0 == 4) || (temp_v0 = *(u8 *)(temp_a2 + 0x6C), ((s32)temp_v0 < 3) == 0)) {
        *(void (**)(void))D_800DB5D0 = func_8000172C;
        return;
    }
    *(u8 *)(temp_a2 + 0x6C) = (u8)(temp_v0 + 1);
    temp_t3 = *(u8 **)(*(u8 **)(D_800DB5D0 + 0xC) + 0xC);
    D_800DB5D4 = temp_t3;
    temp_t0 = (u8 *)func_80031B90(*(s16 *)(temp_t3 + 0x22)) + (var_v1 * 0x18);
    *(f64 *)(D_800DB5D0 + 0x40) = *(f64 *)(temp_t0 + 0x2D8);
    *(f64 *)(D_800DB5D0 + 0x48) = *(f64 *)(temp_t0 + 0x2E0);
    *(f64 *)(D_800DB5D0 + 0x50) = *(f64 *)(temp_t0 + 0x2E8);
    func_80041B7C(sp34, 3, 0.0, 0.0, 0.0, (Block64 *)(D_800DB5D4 + 0x88));
    *(void (**)(void))D_800DB5D0 = func_800409CC;
}


