extern void **gEventTimer;
extern s8 D_800E8836;
void func_80001854(void *, void *);
void func_800018A8(void);
void updateEventSelectMenu(void);

void func_801A31B4(void) {
    D_800E8836 = -10;
    func_80001854(&func_800018A8, &updateEventSelectMenu);
    ((s32 *)gEventTimer)[7] = 2;
}
