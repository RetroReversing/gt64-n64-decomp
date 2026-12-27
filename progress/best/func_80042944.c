/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
s32 func_80045A1C(s32, s32, void *, s32);
extern u8 D_800958D3[];
extern u8 D_80199FF0[];
extern s16 D_8019A08A;

s32 func_80042944(s16 arg0, s16 arg1) {
    s32 i;
    u8 *a2;
    s32 t5;

    i = 0;
    do {
        if (arg1 == (((u32)(*(u32 *)(D_80199FF0 + i * 4 + 0x10)) << 21) >> 22)) {
            break;
        }
        i = (i + 1) & 0xFFFF;
    } while (i < 7);

    if (arg1 == 0x33) {
        i = 7;
        t5 = 7 * 4;
    }
 else {
        t5 = i * 4;
        if (i == 7) {
            return 1;
        }
    }
    a2 = D_80199FF0 + t5;
    if ((D_800958D3[((((u32)(*(u32 *)(a2 + 0x10))) << 21) >> 22) * 4] == 0xFF)
        && ((a2[0x10] = (a2[0x10] & ~(1 << arg0) & 0x7F) | (a2[0x10] & 0xFF80)) & 0x7F) != 0) {
        return 0;
    }
    if (arg1 == 0x18) {
        D_8019A08A = 0;
*(int *) ((char *) a2 + 0x10) = 0;
    }


    if (*(s32 *)(a2 + 0x40) != 0) {
        func_80045A1C(*(s32 *)(a2 + 0x40), 0, a2, *(s32 *)(a2 + 0x40));
        *(s32 *)(a2 + 0x40) = 0;
    }
    return 0;
}
