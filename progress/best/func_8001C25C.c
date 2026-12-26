#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef s32 M2C_UNK;

s32 func_8000CD84();
s32 func_8000CF80();
s32 sprintf();
extern u16 D_80093790;
extern char D_80093850[];
extern void *D_800DB5D0;
extern s32 D_800DB5D4;
extern s32 D_800F1318;
extern s16 D_8015FC30;
extern s16 D_8015FC34;
extern s16 D_8016090E;

void func_8001C25C(void) {
    char buf[8];
    s32 var_a2;
    void *temp_v0;

    temp_v0 = (D_80093790 * 8) + D_80093850;
    func_8000CF80(M2C_FIELD(temp_v0, s32 *, 0xA50), M2C_FIELD(temp_v0, s16 *, 0xA54), M2C_FIELD(temp_v0, s16 *, 0xA56), 8, 3);
    var_a2 = D_8016090E + 1;
    if (var_a2 <= 0) {
        var_a2 = 1;
    }
    sprintf(buf, "%2d", var_a2);
    func_8000CD84(buf, 0x20, 0xCC, 7, 3);
    sprintf(buf, "/%-2d", D_8015FC34);
    func_8000CD84(buf, 0x30, 0xCC, 7, 6);
    if (D_800F1318 & 0x20) {
        temp_v0 = (D_80093790 * 8) + D_80093850;
        func_8000CD84(M2C_FIELD(temp_v0, s32 **, 0xAF8), M2C_FIELD(temp_v0, s16 *, 0xAFC), M2C_FIELD(temp_v0, s16 *, 0xAFE) - 2, 5, 9);
    }
    if (D_8015FC30 & 3) {
        if ((D_800DB5D4 == M2C_FIELD(D_800DB5D0, s32 *, 0x19C)) || (M2C_FIELD(D_800DB5D0, u8 *, 0x174) == 0)) {
            if (M2C_FIELD(D_800DB5D0, s16 *, 0x162) == 1) {
                temp_v0 = (D_80093790 * 8) + D_80093850;
                func_8000CD84(M2C_FIELD(temp_v0, s32 **, 0xB10), M2C_FIELD(temp_v0, s16 *, 0xB14), 0x18, 6, 8);
                return;
            }
            temp_v0 = (D_80093790 * 8) + D_80093850;
            func_8000CD84(M2C_FIELD(temp_v0, s32 **, 0xB28), M2C_FIELD(temp_v0, s16 *, 0xB2C), 0x18, 6, 9);
            return;
        }
        if (M2C_FIELD(D_800DB5D0, s16 *, 0x162) != 1) {
            temp_v0 = (D_80093790 * 8) + D_80093850;
            func_8000CD84(M2C_FIELD(temp_v0, s32 **, 0xB10), M2C_FIELD(temp_v0, s16 *, 0xB14), 0x18, 6, 5);
            return;
        }
        temp_v0 = (D_80093790 * 8) + D_80093850;
        func_8000CD84(M2C_FIELD(temp_v0, s32 **, 0xB10), M2C_FIELD(temp_v0, s16 *, 0xB14), 0x18, 6, 9);
    }
}
