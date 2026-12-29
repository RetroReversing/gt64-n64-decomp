void func_801BC690(void);
extern void *gEventTimer;
extern char D_801C18F8[];
extern s32 gEventRecordBuf;
void func_801BC25C(s32, void *);

void func_801BC64C(void) {
    func_801BC25C(gEventRecordBuf + 0x34, D_801C18F8);
    *(void **)gEventTimer = (void *)func_801BC690;
}
