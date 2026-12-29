extern s32 **gEventTimer;
extern u8 *gEventRecordBuf;
extern u8 D_801C18E4;
extern s32 func_801BC528;
void func_801BC25C(u8 *, u8 *);

void func_801BC4E4(void) {
    func_801BC25C(gEventRecordBuf + 4, &D_801C18E4);
    *gEventTimer = &func_801BC528;
}
