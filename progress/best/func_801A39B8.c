/* its saved C fitted to the target by autopilot */
/* fitted from the matched look-alike func_801A36E0 (77% similar) by autopilot; 915 with the settings that one is built with: ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul */
extern void * D_800DB5D0;
extern s32 D_80162D0C;
extern u8 D_80162CA6[];
void func_801ACC70(void);
void func_801ACC70(void);
void func_801A4070(void);
void func_801A31FC(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

M2C_UNK func_800015C0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_801A2760(M2C_UNK, M2C_UNK);            /* extern */
s32 func_801A27B8(M2C_UNK);                         /* extern */

extern char func_801A3AEC[];
extern char func_801A3AEC[];
extern char func_801A5174[];
extern int D_80162D20;
void func_801A39B8(void) {
    s32 temp_v0;

    func_801A2760(D_80162CA6, 1);
*(short *) ((char *) &D_80162CA6 + 0x0) = 1;
    temp_v0 = func_801A27B8(0);
    if (temp_v0 > 0) {
        M2C_FIELD(D_800DB5D0, s16 *, 0x158) = 0x4400;
        M2C_FIELD(D_800DB5D0, s16 *, 0x15A) = 0x44FF;

        func_800015C0(func_801ACC70, 0x4080, 1);
        M2C_FIELD(D_800DB5D0, s16 *, 0x154) = 336;
        M2C_FIELD(D_800DB5D0, s16 *, 0x156) = 0x1;
if ((*(short *) ((char *) &D_80162CA6 + 0x0)) == 0) {
D_80162D20 = &func_801A3AEC;
*(int *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x0) = &func_801A5174;
}
D_80162D0C = &func_801A3AEC;
(*(int *) &D_80162D0C) = &func_801A3AEC;
        M2C_FIELD(D_800DB5D0, s32 *, 0) = func_801A4070;
        return;
    }
    if (temp_v0 < 0) {
        M2C_FIELD(D_800DB5D0, s16 *, 0x15A) = 0x4400;
        M2C_FIELD(D_800DB5D0, s16 *, 0x15A) = 0x44FF;
        M2C_FIELD(D_800DB5D0, s32 *, 0) = func_801A31FC;
    }
}
