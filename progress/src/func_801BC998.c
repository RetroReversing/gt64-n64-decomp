#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 D_8015FC0C;
extern s32 D_800E8848;
extern s16 D_8015FC38;
extern s8 D_800E8836;
extern s32 * gEventTimer;
void func_801BCA0C(void);
void func_801BCAAC(void);
void func_801BC998(void) {
    if (D_8015FC0C == 0) {
        if ((D_800E8848 > 0) && (D_8015FC38 != 0x18)) {
            D_800E8836 = -3;
            *gEventTimer = &func_801BCA0C;
            return;
        }
        D_800E8836 = 0;
        *gEventTimer = &func_801BCAAC;
    }
}
