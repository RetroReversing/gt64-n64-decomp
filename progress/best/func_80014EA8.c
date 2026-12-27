/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
extern void *D_800DB5D0;
extern s16 D_800E884C;
extern u32 D_8015FD30, D_8015FD34, D_8015FD38;
extern s16 D_8015FD48, D_8015FD4A, D_8015FD4C;
extern u16 D_8015FD1C;
extern u32 D_80160438[];
extern u32 *D_80162D80;
extern char D_800AA8CC[], D_800AA8D0[], D_800AA8D4[];
extern void func_80014E68(void);
extern void func_800015C0(void (*)(void), s32, s32, u32 *);
extern int sprintf(char *, const char *, ...);

u32 func_80014EA8(s32 arg0) {
    u32 t3 = (u32)((s32)*(s16 *)((u8 *)D_800DB5D0 + 0x74) << 24);
    u32 s0 = D_80160438[2];
    u32 a2 = D_8015FD30;
    u32 t6;
    s32 f;
    u32 x;

    if (s0 < a2 || a2 == 0) {
        D_80160438[5] = s0;
        D_80160438[3] = D_80160438[0];
        D_80160438[4] = D_80160438[1];
        if (D_800E884C == 3) {
            func_800015C0(func_80014E68, 0xFFFE, 0, D_80160438);
        }
        do {
            a2 = D_8015FD30;
            t6 = D_8015FD34;
        } while (0);
        D_8015FD34 = a2;
        D_8015FD38 = t6;
        D_8015FD30 = s0;
        D_8015FD4C = D_8015FD4A;
        D_8015FD4A = D_8015FD48;
        D_8015FD48 = arg0;
        D_80162D80[0x60 / 4] = D_80160438[3];
        D_80162D80[0x64 / 4] = D_80160438[4];

        D_80162D80[5] = D_80162D80[3];
        D_80162D80[4] = D_80162D80[2];
        D_80162D80[3] = D_80162D80[0];
        D_80162D80[1] = t3 | s0;
        sprintf((char *)D_80162D80, D_800AA8CC, a2, D_80160438);
        f = D_8015FD1C;
        x = (f * 4) & 0xF00;
        if (f & 4) {
            x = (x | 0x100) & 0xFFFF;
        }
        D_8015FD1C = x | 0x44;
    }
 else {
        u32 b2 = D_8015FD34;
        if (s0 < b2 || b2 == 0) {
            D_8015FD38 = b2;
            D_8015FD34 = s0;
            D_8015FD4C = D_8015FD4A;
            D_8015FD4A = arg0;
*(int *) ((char *) (*(int *) ((char *) &D_80162D80 + 0x0)) + 0x14) = *(int *) ((char *) (*(int *) ((char *) &D_80162D80 + 0x0)) + 0xc);
            D_80162D80[4] = D_80162D80[0];

            D_80162D80[3] = t3 | s0;
            sprintf((char *)(D_80162D80 + 2), D_800AA8D0, b2, D_80160438);
            f = D_8015FD1C;
            D_8015FD1C = (f & 0xFF) | ((f * 4) & 0xF00) | 0x100;
        }
 else {
            u32 b38 = D_8015FD38;
            if (s0 < b38 || b38 == 0) {
                D_8015FD4C = arg0;
                D_8015FD38 = s0;
                D_80162D80[5] = t3 | s0;
                sprintf((char *)(D_80162D80 + 4), D_800AA8D4, b2, D_80160438);
                D_8015FD1C |= 0x400;
            }
        }
    }
    return s0;
}
