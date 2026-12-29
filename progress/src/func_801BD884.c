extern s32 gEventTimer;
s32 pollEventMenuInput(s32);
void func_801BD8BC(void);

void func_801BD884(void) {
    if (pollEventMenuInput(0) != 0) {
        *(void **)gEventTimer = func_801BD8BC;
    }
}
