/* its saved C fitted to the target by autopilot */
s32 func_800118C0(s32, s32);
extern u16 D_800DB24A;
extern u8 *D_800DB5D0;
extern s16 D_8015FD60;
extern s16 D_8015FD62;
extern u16 D_8015FD64;
extern s32 D_8015FD6C;
extern s16 D_8016090E;
extern s32 func_8000172C;
extern s32 func_80011D94;

void func_80011ECC(void) {
    void *sp1C;
    s16 temp_v1;
    s16 var_v1;
    s32 temp_a1;
    s32 temp_t0;
    s32 temp_t2;
    s32 temp_t3;
    u16 temp_a0;
    void *temp_v0;

    var_v1 = D_8016090E;
    temp_v0 = D_800DB5D0 + 0x120;
    if (var_v1 < 0) {
        var_v1 = 0;
    }
    temp_a0 = *(u16 *)((s8 *)temp_v0 + 2);
    if (temp_a0 == 3) {
        if (!(var_v1 & 7)) {
            if (*(u16 *)(D_800DB5D0 + 0x0) == 4) {
                *(s32 *)D_800DB5D0 = (s32)&func_8000172C;
            }
 else {
                *(s32 *)D_800DB5D0 = (s32)&func_80011D94;
            }
        }
    }
 else {
        temp_a1 = var_v1 & 7;
        temp_t0 = temp_a1 / 2;
        if (temp_t0 != temp_a0) {

            *(u16 *)((s8 *)temp_v0 + 2) = (u16) temp_t0;
            sp1C = temp_v0;
            func_800118C0(*(s32 *)(D_8015FD6C + (D_8015FD64 * 4)), temp_a1);
        }
    }
    D_8015FD62 = 0;
    temp_v1 = *(s16 *)((s8 *)temp_v0 + 0xC);
    if (temp_v1 > 0) {
        if ((s32) D_8015FD64 >= 6) {
            temp_t2 = *(s32 *)((s8 *)temp_v0 + 8) - D_800DB24A;
            *(s32 *)((s8 *)temp_v0 + 8) = temp_t2;
            if (temp_t2 < 0) {
                *(s32 *)((s8 *)temp_v0 + 8) = 0x186A0;
                D_8015FD62 = 1;
                D_8015FD60 += *(s16 *)((s8 *)temp_v0 + 0xC);
                if (D_8015FD60 == 7) {
                    *(s16 *)((s8 *)temp_v0 + 0xC) = 0;
                }
            }
        }
    }
 else if (temp_v1 < 0) {
        if ((s32) D_8015FD64 < 6) {
            temp_t3 = *(s32 *)((s8 *)temp_v0 + 8) - D_800DB24A;
            *(s32 *)((s8 *)temp_v0 + 8) = temp_t3;
            if (temp_t3 < 0) {
                *(s32 *)((s8 *)temp_v0 + 8) = 0x186A0;
                D_8015FD62 = 1;
                D_8015FD60 += *(s16 *)((s8 *)temp_v0 + 0xC);
                if (D_8015FD60 == 0) {
                    *(s16 *)((s8 *)temp_v0 + 0xC) = 0;
                }
            }
        }
    }
}
