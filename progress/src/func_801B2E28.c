typedef void (*TaskCallback2E28)(void);
typedef struct TaskOwner2E28 {
    u8 pad00[0x14C];
    s16 mode;
} TaskOwner2E28;
extern TaskOwner2E28 *gEventTimer;
void *func_800015C0(s32, u32, s32);
void func_801B29F8(void);
void func_801AD07C(void);
void func_801B2A54(void);
void func_801B2D68(void);
void func_801B5E10(void);
void func_801B5CD4(void);
void func_801B5F48(void);
void func_801B5F94(void);
void func_801B60EC(void);
void func_801B625C(void);
void func_801B6124(void);

void func_801B2E28(void) {
    func_800015C0((s32)func_801B29F8, 0x6001, 0);
    func_800015C0((s32)func_801AD07C, 0x6002, 0);
    func_800015C0((s32)func_801B2A54, 0x6003, 0);
    func_800015C0((s32)func_801B2D68, 0x6004, 1);
    switch (gEventTimer->mode) {
    case 3:
        func_800015C0((s32)func_801B5E10, 0x6010, 0);
        break;
    case 4:
        func_800015C0((s32)func_801B5CD4, 0x6010, 1);
        func_800015C0((s32)func_801B5F48, 0x6011, 0);
        break;
    case 5:
        func_800015C0((s32)func_801B5F94, 0x6010, 0);
        break;
    case 6:
        func_800015C0((s32)func_801B5CD4, 0x6010, 1);
        func_800015C0((s32)func_801B60EC, 0x6011, 0);
        break;
    case 7:
        func_800015C0((s32)func_801B625C, 0x6010, 0);
        break;
    case 8:
        func_800015C0((s32)func_801B6124, 0x6010, 0);
        break;
    }
}
