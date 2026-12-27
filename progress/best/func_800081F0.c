/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
s32 func_80008128(s32);
extern u8 *D_800E8844;
extern s32 D_800E8848;
extern char D_800F1450[];
extern char D_800F1420[];
extern s16 D_800F13E8;

void func_800081F0(void) {
    s16 *var_s4;
    s16 temp_v0;
    s32 var_s1;
    u16 temp_t0;
    s8 *temp_s0;
    u8 *temp_s0_2;
    u8 *temp_s0_3;
    char *temp_t9;

    var_s4 = &D_800F13E8;
    var_s1 = 0;
    do {
        temp_v0 = *var_s4;
        if ((temp_v0 == -1) || (temp_v0 == -2)) {
            temp_t9 = *(char **)(D_800F1450 + (var_s1 * 4));
            temp_s0 = D_800F1420 + (var_s1 * 6);
            *(u32 *)temp_s0 = *(u32 *)temp_t9;
            *(u16 *)(temp_s0 + 4) = *(u16 *)(temp_t9 + 4);
            func_80008128(var_s1);
            if ((*var_s4 == -2) && (D_800E8848 > 0)) {
                *(u16 *)D_800E8844 = *(u16 *)temp_s0 & 0xFFF0;
                *(u8 *)(D_800E8844 + 2) = temp_s0[2];
                *(u8 *)(D_800E8844 + 3) = temp_s0[3];
                D_800E8844 += 4;
                D_800E8848 -= 1;
            }
        }
 else if (temp_v0 == -3) {
            temp_s0_2 = D_800F1420 + (var_s1 * 6);
            if (D_800E8848 > 0) {
                temp_t0 = *(u16 *)D_800E8844;
                *(u16 *)temp_s0_2 = temp_t0;


*(signed char *) ((char *) ((char *) (&D_800F1420) + (var_s1 * 6)) + 0x2) = *(unsigned char *) ((char *) (*(int *) ((char *) &D_800E8844 + 0x0)) + 0x2);
*(signed char *) ((char *) ((char *) (&D_800F1420) + (var_s1 * 6)) + 0x3) = *(unsigned char *) ((char *) (*(int *) ((char *) &D_800E8844 + 0x0)) + 0x3);
                *(u16 *)temp_s0_2 = temp_t0 | (*(u16 *)*(char **)(D_800F1450 + (var_s1 * 4)) & 0xF);


            }
 else {
                *(u16 *)temp_s0_2 = 0;
                temp_s0_2[2] = 0;
                temp_s0_2[3] = 0;
            }
            func_80008128(var_s1);
        }
 else if (temp_v0 == 0) {
            temp_s0_3 = D_800F1420 + (var_s1 * 6);
            *(s16 *)temp_s0_3 = 0;
            temp_s0_3[2] = 0;
            temp_s0_3[3] = 0;
            func_80008128(var_s1);
        }
        var_s1 += 1;
        var_s4 += 1;
    } while (var_s1 != 2);
}
