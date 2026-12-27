typedef struct {
    s32 words[16];
} Block64;

extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
extern s16 D_801653C0;
extern void func_8000172C(void);

void func_8000DEA8(s32);
void func_8000BB70(s32);

void func_80040FD0(void) {
    u8 *temp_t6;
    u8 *temp_v1;
    u32 value;

    D_800DB5D4 = *(u8 **)(D_800DB5D0 + 0xC);
    temp_v1 = D_800DB5D4 + 0x120;
    
    *(Block64 *)(D_800DB5D0 + 0x88) = *(Block64 *)temp_v1;
    if (D_800DB5D0[0x118] & 0x40) {
        temp_v1[0x6D] = temp_v1[0x6D] - 1;
        *(void (**)(void))D_800DB5D0 = func_8000172C;
    }
    if (D_801653C0 != 0) {
        func_8000DEA8(0);
        value = *(u16 *)(D_800DB5D4 + 0x22);
        value = ~value;
        func_8000BB70(value & 3);
        return;
    }
    func_8000DEA8(0);
    func_8000BB70(3);
}
