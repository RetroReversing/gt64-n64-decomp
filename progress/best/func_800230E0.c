/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
extern u8 *D_800DB5D0;
extern u8 D_801601F8[];
void func_8000CD84(void *, s32, s32, s32, s32);
void func_80021A58();
void func_80042480(s32, s32, s32);
int sprintf();

void func_800230E0(void) {
    s8 sp3B;
    void *sp2C;
    s16 temp_v1;
    s32 var_t1;
    s32 temp_t5;
    s32 temp_t9;
    s8 *temp_a1;
    s8 temp_a3;
    s8 temp_a3_2;
    void *temp_a1_2;
    u8 *temp_s0;

    temp_v1 = *(s16 *)(D_800DB5D0 + 0x120);
    temp_s0 = D_800DB5D0 + 0x120;
    if (*(s32 *)(D_800DB5D0 + 0x124) <= 0) {
        temp_a1 = (temp_v1 * 4) + D_801601F8;
        temp_a3 = *((temp_v1 * 4) + D_801601F8);
        if (temp_a3 < 0) {
            var_t1 = temp_v1 + 1;
            if (temp_a3 >= -7) {
                temp_t9 = *(s32 *) temp_a1 & 0xFFFFFF;
                if (temp_t9 != 0) {
func_80021A58((*(int *) ((char *) ((temp_v1 * 4) + (char *) (&D_801601F8)) + 0x0)) & 0xFFFFFF, sp2C);
if (0 == 1) {
                    sp3B = temp_a3;

                }
 else {
                    sp3B = temp_a3;
                    sprintf(temp_s0 + 8, " 0'00\"000", temp_a3);
}
                }

                sprintf(temp_s0 + 0x18, "%d<-:", -temp_a3, temp_a3);
                *(s32 *)(temp_s0 + 4) = 0xC350;
                func_80042480(4, 0x1F, 0x80);
                var_t1 = *(s16 *)temp_s0 + 1;
            }
            *(s16 *)temp_s0 = var_t1;
        }
    }
    if ((*(s32 *)(temp_s0 + 0x24) <= 0) && ((temp_a1_2 = (*(s16 *)(temp_s0 + 0x20) * 4) + D_801601F8, temp_a3_2 = *(s8 *)((u8 *)temp_a1_2 + 0x120), (temp_a3_2 < 0)) || (temp_a3_2 == 8))) {
        if (temp_a3_2 < 0) {
            temp_t5 = *(s32 *) ((u8 *) temp_a1_2 + 0x120) & 0xFFFFFF;
            if (temp_t5 != 0) {
                sp3B = temp_a3_2;
                func_80021A58(temp_t5, temp_s0 + 0x28);
            }
 else {
                sp3B = temp_a3_2;
                sprintf(temp_s0 + 0x28, " 0'00\"000");
            }
            sprintf(temp_s0 + 0x38, "->%d:", -temp_a3_2, temp_a3_2);
            *(s32 *)(temp_s0 + 0x24) = 0xC350;
            func_80042480(4, 0x1F, 0x80);
        }
        *(s16 *)(temp_s0 + 0x20) = *(s16 *)(temp_s0 + 0x20) + 1;
    }
    if (*(s32 *)(temp_s0 + 4) > 0) {
        sp2C = temp_s0 + 8;
        func_8000CD84(temp_s0 + 0x18, 0x20, 0x48, 0, 4);
        func_8000CD84(sp2C, 64, 0x48, 0, 4);
        *(s32 *)(temp_s0 + 4) = (*(s32 *)(temp_s0 + 4)) - 0x14D;
    }
    if (*(s32 *)(temp_s0 + 0x24) > 0) {
        sp2C = temp_s0 + 0x28;
        func_8000CD84(temp_s0 + 0x38, 0x20, 0x50, 0, 6);
        func_8000CD84(sp2C, 64, 0x50, 0, 6);
        *(s32 *)(temp_s0 + 0x24) = (*(s32 *)(temp_s0 + 0x24)) - 0x14D;
    }
}
