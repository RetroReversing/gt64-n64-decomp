/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

extern void *D_800DB5D0;
extern void *D_800DB5D4;

void func_801BF638(u16, void *);
M2C_UNK func_8000BFFC();
M2C_UNK func_8000DEA8(M2C_UNK);

extern char func_8000172C[];
extern char func_801BF59C[];
void func_801BF4A8(void) {
    u16 var_v0;
    void *temp_a2;
    void *temp_t6;
    void *temp_v1;

    temp_v1 = D_800DB5D0;
    temp_t6 = M2C_FIELD(temp_v1, void **, 0xC);
    D_800DB5D4 = temp_t6;
    temp_a2 = (u8 *)temp_t6 + 0x120;
    if (M2C_FIELD(temp_a2, u16 *, 0) == 6) {
        var_v0 = M2C_FIELD(temp_a2, u16 *, 6);
    }
 else {
        var_v0 = M2C_FIELD(temp_v1, u8 *, 0x85) - 5;
    }
    if ((s32) var_v0 <= 0) {
        M2C_FIELD(temp_v1, s32 *, 0x1C) = 0x2EE0;
        var_v0 = 0;
        if (M2C_FIELD(temp_a2, u16 *, 0) == 6) {
            M2C_FIELD(D_800DB5D0, s32 *, 0) = &func_8000172C;
        }
 else {
*(s8 *) ((u8 *) temp_v1 + 0x85) = 0;
            M2C_FIELD(D_800DB5D0, s32 *, 0) = &func_801BF59C;
        }
    }
    M2C_FIELD(D_800DB5D0, s8 *, 0x85) = (s8) var_v0;
    if (*M2C_FIELD(temp_a2, u16 **, 0xC) & 2) {
        M2C_FIELD(temp_a2, u16 *, 4) = var_v0;
func_801BF638(*(unsigned short *) ((char *) temp_t6 + 0x4), *(int *) ((char *) (*(int *) ((char *) temp_t6 + 0xC)) + 0x4));
    }

    func_8000DEA8(1);
    func_8000BFFC();
}
