#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern u16 padButtonsPressed;
extern s32 * gEventTimer;
void func_801B0888(void);

M2C_UNK func_8000D104(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK drawEventMenu();                            /* extern */

void func_801B0830(void) {
    drawEventMenu();
    if (padButtonsPressed & 0x8000) {
        func_8000D104(0xFF, 0xFF, 0xFF, 0x10);
        *gEventTimer = &func_801B0888;
    }
}
