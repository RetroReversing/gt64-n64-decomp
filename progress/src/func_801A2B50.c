typedef struct { u8 pad[0x1C]; s32 f1C; } GtObj;
extern GtObj *gEventTimer;
extern char D_801A28E0[];
void func_80001854(void *, s32);

void func_801A2B50(void) {
    gEventTimer->f1C = 0x120;
    func_80001854(D_801A28E0, 0);
}
