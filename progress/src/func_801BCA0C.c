#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 gEventType;
extern u16 D_80160910;
extern void * gEventTimer;
void func_801A2824(void);
void func_801BCB3C(void);

M2C_UNK func_800015C0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_8000D104(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_801BB790(s32);                             /* extern */

void func_801BCA0C(void) {
    s32 var_a0;

    var_a0 = 0;
    if (gEventType != 5) {
        var_a0 = D_80160910 - 1;
        if (var_a0 == 2) {
            var_a0 = 0;
        }
    }
    if (func_801BB790(var_a0) != 0) {
        M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0x10;
        func_800015C0(&func_801A2824, 0x4FFF, 1);
        func_8000D104(0xFF, 0xFF, 0xFF, 0x10);
        M2C_FIELD(gEventTimer, s32 *, 0) = &func_801BCB3C;
    }
}
