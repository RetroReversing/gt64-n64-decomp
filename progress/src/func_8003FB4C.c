/* adapted from similar verified C in func_8003F550 (matched), with its names changed by decompdecomp */
extern void *gEventTimer;
extern void func_8003FBB4(void);
void func_8000BFFC(void);
void func_8000DEA8(int);

void func_8003FB4C(void) {
    s32 var_v0;

    var_v0 = *((u8 *)gEventTimer + 0x84);
    var_v0 += 2;
    if (var_v0 >= 0xFF) {
        *((s32 *)((u8 *)gEventTimer + 0x1C)) = 0x6270;
        *((void (**)(void))gEventTimer) = func_8003FBB4;
        var_v0 = 0xFF;
    }
    *((u8 *)gEventTimer + 0x84) = (u8)var_v0;
    func_8000DEA8(1);
    func_8000BFFC();
}
