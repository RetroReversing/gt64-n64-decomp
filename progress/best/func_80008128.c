extern u16 D_800F13D0[];
extern u16 D_800F13D8[];
extern s16 D_800F13E0[];
extern u16 D_800F1420[];
extern u16 D_800F1438[];
extern u16 D_800F1440[];

void func_80008128(s32 arg0) {
    s32 temp_v0;
    u16 temp_a0;
    s16 temp_a2_2;

    temp_v0 = D_800F1420[arg0 * 3];
    D_800F1438[arg0] = ~D_800F13D0[arg0] & temp_v0;
    D_800F1440[arg0] = 0;
    D_800F13D0[arg0] = temp_v0;
    if (temp_v0 != 0) {
        temp_a0 = D_800F13D8[arg0];
        if (temp_v0 != temp_a0) {
            D_800F1440[arg0] = (temp_a0 & temp_v0) ^ temp_v0;
            D_800F13D8[arg0] = temp_v0;
            D_800F13E0[arg0] = 0x20;
            return;
        }
        temp_a2_2 = D_800F13E0[arg0];
        D_800F13E0[arg0] = temp_a2_2 - 1;
        if (temp_a2_2 < 0) {
            D_800F1440[arg0] = temp_a0;
            D_800F13E0[arg0] = 8;
        }
    }
}
