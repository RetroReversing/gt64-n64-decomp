/* its saved C fitted to the target by autopilot */
void func_801A263C(s32, u8);
s32 func_801A27B8(s32);
void func_801A9EF0(void);
void func_800015C0(void *, s32, s32);

extern char D_80162CE2[];
extern char D_801C0528[];
extern char func_801AA924[];
extern char func_801AAA74[];
extern char func_801AA22C[];
extern int D_800DB5D0;
void func_801AA134(void) {
    s32 temp_v0;
    s16 *flags;

    func_801A263C(&D_80162CE2, 0xD);
temp_v0 = *(s16 *)0x80162CE2; *(short *) ((char *) D_800DB5D0 + 0x74) = temp_v0 + 1;
    temp_v0 = func_801A27B8(1);
    flags = (s16 *)0x80162CA0;
    if (temp_v0 > 0) {
*(int *) ((char *) D_800DB5D0 + 0x108) = &D_801C0528;
        flags[0xC] &= 0xFFDF;
        func_800015C0(&func_801AA924, 0x4B91, 1);
        func_800015C0(&func_801AAA74, 0x4B92, 1);
*(short *) ((char *) D_800DB5D0 + 0x160) = 1;
*(int *) ((char *) D_800DB5D0 + 0x0) = &func_801AA22C;
    }
 else if (temp_v0 < 0) {
        flags[0xC] |= 0x20;
        flags[0xC] &= 0xFFFD;
    }
    func_801A9EF0();
}
