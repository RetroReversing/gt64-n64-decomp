extern u16 padButtonsPressed;
extern void * gEventTimer;
extern u8 gEventMenuSel[];
void func_801A9DB8(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

M2C_UNK sfxStart(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_801A9A84();                            /* extern */

void func_801A9E78(void) {
    if (padButtonsPressed & 0x4000) {
        M2C_FIELD((void *)gEventMenuSel, s16 *, 0x18) = (s16) (M2C_FIELD((void *)gEventMenuSel, s16 *, 0x18) & 0xFFFE);
        M2C_FIELD(gEventTimer, s16 *, 0x160) = 1;
        M2C_FIELD(gEventTimer, s32 *, 0) = func_801A9DB8;
        sfxStart(4, 0, 0x80);
    }
    func_801A9A84();
}
