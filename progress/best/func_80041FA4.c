/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
extern s32 func_80007944(s32 *, char *, s32);
extern s32 func_800079C4(s32 *);
extern s32 func_80044828(void);
extern s32 func_80045A90(s32);
extern s32 osRecvMesg(char *, s16 **, s32);
extern char D_80199FF0[];
extern u8 D_80167580[];

void func_80041FA4(void) {
    int pad[2];
    s16 *sp60;
    s32 sp48;
    s16 temp_v0;
    s32 temp_t3;
    s32 var_s1;
    u8 *temp_s0;
    u8 *temp_v1;

    sp60 = NULL;
loop_1:
    do {
        func_80007944(&sp48, D_80199FF0, 0);
        osRecvMesg(D_80199FF0, &sp60, 1);
        func_800079C4(&sp48);
    } while (*sp60 != 0x63);
    var_s1 = 0;
    do {
        temp_s0 = D_80167580 + var_s1 * 4;
        temp_v1 = D_80167580 + var_s1 * 2;
        if ((((u32)(*(u32 *)(temp_s0 + 0x10)) << 21) >> 22) != 0) {
            if (*(s32 *)(temp_s0 + 0x40) == 0) {
                *(u16 *)(temp_s0 + 0x12) &= 0xF801;
*(signed char *) ((char *) ((char *) (&D_80199FF0) + (temp_t3 * 1)) + 0x10) = (*(unsigned char *) ((char *) ((char *) (&D_80199FF0) + (temp_t3 * 1)) + 0x10)) & 0xFF80;

            }
            temp_v0 = *(s16 *)(temp_v1 + 0x30);
            if ((temp_v0 != 0) && (temp_v0 < 0xFF)) {
                *(s16 *)(temp_v1 + 0x30) = temp_v0 - 1;
            }
            if (func_80045A90(*(s32 *)(temp_s0 + 0x40)) == 0) {
                *(u16 *)(temp_s0 + 0x12) &= 0xF801;
*(signed char *) ((char *) ((char *) (&D_80199FF0) + (temp_t3 * 1)) + 0x10) = (*(unsigned char *) ((char *) ((char *) (&D_80199FF0) + (temp_t3 * 1)) + 0x10)) & 0xFF80;

            }
        }
        temp_t3 = (var_s1 + 1) & 0xFFFF;
        var_s1 = temp_t3;
    } while (temp_t3 < 8);
    func_80044828();
    goto loop_1;
}
