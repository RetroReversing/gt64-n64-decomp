/* its saved C fitted to the target by autopilot */
void func_8000CD84(void *, s32, s32, s32, s32);
void func_8000CE80(void *, s32, u16, s32, s32, s32);
void func_8000CF80(s32, s32, s32, s32, s32);
void func_8000D018(s32, s32, u16, s32, s32, s32);
void sprintf(void *, ...);

void func_801BA0AC(void) {
    s32 spAC[16];
    s32 spA0;
    char sp6C[64];
    s16 *sp5C;
    u32 *sp48;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 var_s0;
    s16 var_v0;
    s32 temp_s2;
    s32 temp_s2_2;
    s32 temp_t4;
    s32 temp_v1_4;
    s32 var_s6;
    s32 var_s6_2;
    s32 var_s7;
    u16 *temp_s1;
    u16 *var_fp;
    u16 temp_s4;
    u16 temp_s4_2;
    u16 temp_v0_4;
    u16 temp_v1;
    u16 temp_v1_5;
    u32 temp_s0_7;
    u32 var_s0_2;
    u8 *temp_s0;
    u8 *temp_s0_2;
    u8 *temp_s0_3;
    u8 *temp_s0_4;
    u8 *temp_s0_5;
    u8 *temp_s0_6;
    u8 *temp_v1_2;
    u8 *temp_v1_3;

    spAC[0] = *(s32 *)0x801C1780;
    spAC[2] = *(s32 *)(0x801C1780 + 8);

    temp_v1 = *(u16 *)0x80093790;
    if (temp_v1 != 0) {
        if (temp_v1 != 1) {
            if (temp_v1 != 2) {
            }
 else {
                sprintf(sp6C, (char *)0x801CAF34, *(u16 *)0x800E886A, *(u32 *)(0x801C0000 + (temp_v1 << 5) + (*(u16 *)0x800E8868 * 4) + 0x1594));
                func_8000CD84(sp6C, 0x2C, 0x3A, 0, 0);
            }
            temp_s0 = (u8 *)(*(u16 *)0x80093790 * 8 + 0x80093850);
            func_8000CF80(*(s32 *)(temp_s0 + 0x6D8), *(s16 *)(temp_s0 + 0x6DC), *(s16 *)(temp_s0 + 0x6DE), 0, 0);
        }
 else {
            sprintf(sp6C, (char *)0x801CAF24, *(u16 *)0x800E886A, *(u32 *)(0x801C0000 + (temp_v1 << 5) + (*(u16 *)0x800E8868 * 4) + 0x1594));
            func_8000CD84(sp6C, 0x2C, 0x3A, 0, 0);
            temp_s0_2 = (u8 *)(*(u16 *)0x80093790 * 8 + 0x80093850);
            func_8000CF80(*(s32 *)(temp_s0_2 + 0x6D8), *(s16 *)(temp_s0_2 + 0x6DC), *(s16 *)(temp_s0_2 + 0x6DE), 0, 0);
        }
    }
 else {
        sprintf(sp6C, (char *)0x801CAF18, *(u16 *)0x800E886A, *(u32 *)(0x801C0000 + (temp_v1 << 5) + (*(u16 *)0x800E8868 * 4) + 0x1594));
        func_8000CD84(sp6C, 0x2C, 0x3A, 0, 0);
        temp_s0_3 = (u8 *)(*(u16 *)0x80093790 * 8 + 0x80093850);

    }
    func_8000CF80(0x801CAF40, 0x1C, 0x50, 8, 3);
    temp_s0_4 = (u8 *)(*(u16 *)0x80093790 * 8 + 0x80093850);
    func_8000CF80(*(s32 *)(temp_s0_4 + 0x678), *(s16 *)(temp_s0_4 + 0x6DC), *(s16 *)(temp_s0_4 + 0x6DE), 8, 0);
    temp_s0_5 = (u8 *)(*(u16 *)0x80093790 * 8 + 0x80093850);
    func_8000CF80(*(s32 *)(temp_s0_5 + 0x6F0), *(s16 *)(temp_s0_5 + 0x67C), *(s16 *)(temp_s0_5 + 0x6F6), 8, 3);
    temp_s0_6 = (u8 *)(*(u16 *)0x80093790 * 8 + 0x80093850);
    func_8000CF80(*(s32 *)(temp_s0_6 + 0x6A8), *(s16 *)(temp_s0_6 + 0x6F4), *(s16 *)(temp_s0_6 + 0x6F6), 8, 3);
    var_s7 = 0;
    if (*(u16 *)0x800F1410 & 0x400) {
        temp_v1_2 = *(u8 **)0x800DB5D0;
        temp_v0 = *(s16 *)(temp_v1_2 + 0x120);
        if (temp_v0 < 3) {

        }
    }
    if (*(u16 *)0x800F1410 & 0x800) {
        temp_v1_3 = *(u8 **)0x800DB5D0;
        temp_v0_2 = *(s16 *)(temp_v1_3 + 0x120);
        if (temp_v0_2 > 0) {
            *(s16 *)(temp_v1_3 + 0x120) = (s16)(temp_v0_2 - 1);
        }
    }
    var_fp = (u16 *)0x800E8858;
    if (*(s32 *)0x800F1318 & 8) {
        var_s6 = 0x80;
    }
 else {
        var_s6 = 0x80;
    }
    sp5C = (s16 *)0x8015FC68;
    do {
        temp_v0_3 = *sp5C;
        temp_s4 = *var_fp;
        temp_v1_4 = temp_v0_3 - *(s16 *)(*(u8 **)0x800DB5D0 + 0x0);
        if (((temp_v1_4 > 0) && (temp_v1_4 < 5)) || (temp_v0_3 == 0)) {
            sp48 = (u32 *)(0x8015FC48 + var_s7 * 4);
            if (temp_v0_3 == 0) {
                var_s0 = 6;
                spA0 = 0;
                sprintf(sp6C, (char *)0x801CAF44, temp_v0_3 + 1);
            }
 else {
                var_s0 = 3;
                spA0 = temp_v1_4;
                sprintf(sp6C, (char *)0x801CAF44, temp_v0_3 + 1);
            }
            temp_s1 = (u16 *)((u8 *)spAC + spA0);
            temp_s2 = var_s6 & 0xFFFF;
            func_8000CE80(sp6C, 0x20, *temp_s1, 0, (s32)var_s0, temp_s2);
            temp_t4 = temp_s4 * 4;
            func_8000D018(*(s32 *)(0x801C1610 + temp_t4), 0xC, *temp_s1 + 2, 0x2, (s32)var_s0, temp_s2);
            var_s0_2 = *sp48;
            if (var_s0_2 < 0x01000000U) {
                if ((u8 *)temp_s1 != (u8 *)spAC) {
                    var_s0_2 -= *(s32 *)0x801CB450;
                }
                sprintf(sp6C, (char *)0x801CAF48, (u16)(var_s0_2 / 60000U), (u32)(var_s0_2 % 60000) / 1000U, (var_s0_2 % 60000) % 1000);
                func_8000CE80(sp6C, 0x50, *temp_s1, 0, (s32)var_s0, temp_s2);
            }
 else {
                temp_v0_4 = *(u16 *)0x80093790;
                temp_s0_7 = (u32)(var_s0_2 & 0xFF000000) >> 0x18;
                if (temp_v0_4 != 0) {
                    if (temp_v0_4 != 1) {
                        if (temp_v0_4 != 2) {
                        }
 else {
                            sprintf(sp6C, (char *)0x801CAF70, (u16)temp_s0_7);
                            func_8000CE80(sp6C, 0x50, *temp_s1, 0, 3, temp_s2);
                        }
                    }
 else {
                        sprintf(sp6C, (char *)0x801CAF64, (u16)temp_s0_7);
                        func_8000CE80(sp6C, 0x50, *temp_s1, 0, 3, temp_s2);
                    }
                }
 else {
                    sprintf(sp6C, (char *)0xFF000000, (u16)temp_s0_7);
                    func_8000CE80(sp6C, 0x50, *temp_s1, 0, 3, temp_s2);
                }
            }
            func_8000D018(*(s32 *)(0x801C1610 + temp_t4), 0xA, *temp_s1 + 0xA, 0xA, (s32)var_s0, temp_s2);
            func_8000D018(*(s32 *)(0x801C0000 + *(u16 *)(0x80090000 + temp_s4 * 2 - 0x13F0) * 4 + 0x15F8), 0xA0, *temp_s1, 0xB, (s32)var_s0, temp_s2);
        }
        var_s7 += 1;
        sp5C += 1;
        var_fp += 2;
        var_s6 = 0xFF;
    } while (var_s7 != 8);
    if ((*(u16 *)0x8015FD20 == *(u16 *)0x800E8850) && !(*(s32 *)0x800F1318 & 8)) {
        var_s6 = 0x80;
    }
    sprintf(sp6C, (char *)0x801CAF7C, (u16)(*(u32 *)0x8015FD24 / 60000U), (*(u32 *)0x8015FD24 % 60000) / 1000U, (*(u32 *)0x8015FD24 % 60000) % 1000);
    temp_s2_2 = var_s6 & 0xFFFF;
    func_8000CE80(sp6C, 0x50, 0xCC, 0, 3, temp_s2_2);
    temp_s4_2 = *(u16 *)0x8015FD20;
    func_8000D018(*(s32 *)(0x801C0000 + temp_s4_2 * 4 + 0x1610), 0x34, 0xCE, 0xC, 3, temp_s2_2);
    func_8000D018(*(s32 *)(0x801C0000 + *(u16 *)(0x80090000 + temp_s4_2 * 2 - 0x13F0) * 4 + 0x15F8), 0xA0, 0xCC, 0xB, 3, temp_s2_2);
    temp_v1_5 = *(u16 *)0x80093790;
    if (temp_v1_5 != 0) {
        if (temp_v1_5 != 1) {
            if (temp_v1_5 != 2) {
            }
 else {
                sprintf(sp6C, (char *)0x801CAFAC, (u16)*(s32 *)(0x80090000 + temp_v1_5 * 8 + 0x3F58), *(s16 *)0x8015FD1E + 1, (s32)*(s16 *)0x8015FC38);
                func_8000CE80(sp6C, 0x20, 0xC4, 8, 3, temp_s2_2);
            }
        }
 else {
            sprintf(sp6C, (char *)0x801CAF9C, (u16)*(s32 *)(0x80090000 + temp_v1_5 * 8 + 0x3F58), *(s16 *)0x8015FD1E + 1, (s32)*(s16 *)0x8015FC38);
            func_8000CE80(sp6C, 0x20, 0xC4, 8, 3, temp_s2_2);
        }
    }
 else {
        sprintf(sp6C, (char *)0x801CAF8C, (u16)*(s32 *)(0x80090000 + temp_v1_5 * 8 + 0x3F58), *(s16 *)0x8015FD1E + 1, (s32)*(s16 *)0x8015FC38);
        func_8000CE80(sp6C, 0x20, 0xC4, 8, 3, temp_s2_2);
    }
    var_s6_2 = 0x80;
    if (*(s32 *)0x800F1318 & 8) {
        var_s6_2 = 0xFF;
    }
    var_v0 = *(s16 *)(*(u8 **)0x800DB5D0 + 0x120);
    if (var_v0 > 0) {
        func_8000D018(0x801CAFBC, 0x14, 0x70, 0, 0, var_s6_2);
        var_v0 = *(s16 *)(*(u8 **)0x800DB5D0 + 0x120);
    }
    if (var_v0 < 3) {
        func_8000D018(0x801CAFC0, 0x14, 0xB2, 0, 0, var_s6_2);
    }
}
