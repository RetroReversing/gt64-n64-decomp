/* its saved C fitted to the target by autopilot */
s32 func_8004744C(void *, s32, s32, s32, s32, f32, u8);
extern s32 D_8019C698;
extern s32 D_8019C6AC[];
extern void *D_8019E9AC;

s32 func_800457A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 arg5, u8 arg6) {
    int pad[2];
    u8 *sp30;
    s32 i;
    s32 a1;
    s32 v0;
    u8 *a0;

    if (arg4 == -1) {
        arg4 = *(s32 *)(D_8019C6AC[0] + (arg0 * 4));
    }
    if (arg3 != 0) {
        a0 = D_8019E9AC;
        v0 = 0;
        if (D_8019C698 > 0) {
            do {
                v0 += 1;
                if (arg0 == *(u16 *)(a0 + 0xBE)) {
                    return func_8004744C(a0, arg0, arg1, arg2, arg4, arg5, arg6);
                }
                a0 += 0x120;
            } while (v0 < D_8019C698);
        }
    }
    a1 = arg4 + 1;
    a0 = D_8019E9AC;
    i = 0;
    if (D_8019C698 > 0) {
        do {
            i += 1;
            if (*(s32 *)(a0 + 0x58) == 0) {
                return func_8004744C(a0, arg0, arg1, arg2, arg4, arg5, arg6);
            }
            if (*(u16 *)(a0 + 0xBE) != 0) {
                if (*(s32 *)(a0 + 0x20) < a1) {
                    a1 = *(s32 *)(a0 + 0x20);
                    sp30 = a0;
                }
            }
            a0 += 0x120;
        } while (i < D_8019C698);
    }
    v0 = 0;
    if (a1 < arg4) {
        v0 = func_8004744C(sp30, arg0, arg1, arg2, arg4, arg5, arg6);
    }
    return v0;
}
